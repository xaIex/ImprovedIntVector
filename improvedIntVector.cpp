#include <iostream>
#include <istream>
#include <ostream>
using namespace std;

class IntVector
{

 private:
		int length;
		int* numbers;
	
public:
	IntVector() { numbers = nullptr; length = 0; }
	IntVector(int, int);
	~IntVector() { delete[] numbers; }
	int& at(int pos) { return numbers[pos]; }
	int size() const { return length; }
	void push_back(int);

	// copy constructor IntVector i = j or i(j) i is left j is right
	IntVector(const IntVector& right)
	{	// if the default constructor ran, then it doesnt have an array
		// so the if statement checks for that.
		// or right.length == 0
		// if no right array
		if (right.numbers == nullptr) {
			length = 0;
			numbers = nullptr;
			// if there is a right array
		} else {
			length = right.length;
			numbers = new int[length];
			// for the for loop, can use either length or right.length
			for (int i = 0; i < length; i++) 
				// i's array(numbers) is going to assigned j's array(right.numbers)
				numbers[i] = right.numbers[i];
			
		}
	}

	// overloaded == operator, just comparing their lengths
	bool operator==(const IntVector& right) const // these are accessors
	{				// without (right.length) it'll display an error where you need to take off const
		if(length == (right.length))
				return true;
			else
				return false;	
		
	}
	// overloaded < operator
	bool operator<(const IntVector& right) const
	{
		if (length < right.length)
			return true;
		else
			return false;
	}
	// overloaded postfix++ operator
	// IntVector i;
	// i++;
	// before the ++ happens, it saves the state of i, then we return that
	// which is the reason for temp, perserve i, then update i, but return the perserved i.
	IntVector operator++(int)
	{	// passing to the copy constructor, a copy of the host object
		// a temp IntVector that perserves its state
		IntVector temp(*this);
		for (int i = 0; i < length; i++)
			numbers[i]++;
		return temp;
	}
	// overloaded [] operator
	int& operator[](int pos) const
	{
		return numbers[pos];
	}
	// overloaded assignment operator, x = y = z, and make sure that
	// x = x doesnt do anything and
	//right does have an array or not
	// x = y, x is this also the left while y is right
	const IntVector& operator=(const IntVector& right)
	{	// check for self assignement, x = x
		if (this != &right) {
			// no right array and yes right array
			if (right.numbers == nullptr) {
				numbers = nullptr;
				length = 0;
			}
			else {
				// x might have an existing array, if it does we need to delete it
				// then copy contents of right to left hand side array
				if (numbers != nullptr) // if this is the case, then numbers has an array that we need to delete
					delete[] numbers;

				length = right.length; //we need to know the length of right hand side
				numbers = new int[length];
				for (int i = 0; i < length; i++)
					numbers[i] = right.numbers[i];
					// x       =       y
			}
		}
		return *this;
		
	}
	friend ostream& operator<<(ostream&,const IntVector&);
};
ostream& operator<<(ostream& o, const IntVector& f)
{
	o << "[";
	// can use f.length but if the object(IntVector x;) was constructed with default constructor, that means,
	// its 0 and doesnt have an array so it would be not ideal.
	int i = 0;
	for (; i < f.size()-1; i++)
		o << f.numbers[i] << ",";
	
	if (f.length > 0)
		o << f.numbers[i];

	o << "]";
	return o;
}

int main()
{
	IntVector iv;
	
	iv.push_back(8);
	iv.push_back(6);
	iv.push_back(7);

	for (int i = 0; i < iv.size(); i++)
		cout << iv.at(i) << " ";
	cout << endl;
	
	iv.at(1) = 0;

	for (int i = 0; i < iv.size(); i++)
		cout << iv.at(i) << " ";
	cout << endl;

	IntVector ivtoo(5,9);

	for (int i = 0; i < ivtoo.size(); i++)
		cout << ivtoo.at(i) << " ";
	cout << endl;

	IntVector ix(iv);

	cout << ix << endl;
	

	if (ix < ivtoo)
		cout << "ix is smaller than ivtoo";
	else if (ix == ivtoo)
		cout << "ix and ivtoo have same length";
	else
		cout << "ivtoo is shorter than ix";
	cout << endl;
	ix++;
	cout << ix << endl;

	ix[0] = -99;
	cout << ix[0] << endl;

	

}

IntVector::IntVector(int n, int val)
{
	numbers = new int[n];
	length = n;
	for (int i = 0; i < length; i++)
		numbers[i] = val;
}

void IntVector::push_back(int val)
{
	if (numbers == nullptr)
	{
		numbers = new int[1];
		numbers[0] = val;
		length++;
		return;
	}

	int* tempArray = new int[length + 1];

	for (int i = 0; i < length; i++)
		tempArray[i] = numbers[i];

	tempArray[length] = val;

	length++;

	delete[] numbers;

	numbers = tempArray;
}