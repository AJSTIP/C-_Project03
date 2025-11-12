// Programmed by : AJ Stipanovich

// Assignment : Project 03

// Purpose : Write a program that will read rainfall amounts into a dynamically allocated array. The program will input the number of months which will be size of the array from the user (must be less than or equal to 12). It will call a function that will find the sum of all rainfall amounts for that time period. It will also call a function to find the average per month. It will also call a function to sort the array using either a bubble or selection sort in descending order and then display the results. 


#include <iostream>
#include <iomanip>

using namespace std;

//Function Prototypes
double findTotal(double* rainfall, int months);		// Function to find total rainfall
double calcAverage(double* rainfall, int months);	// Function to calculate average rainfall
double displayRainfallAmounts(double* rainfall, int months); // Function to display rainfall amounts
double sortRainfallAmounts(double* rainfall, int months);	 // Function to sort rainfall amounts in descending order


int main()
{
	int months;
	cout << "Enter the number of months (1-12): ";
	cin >> months;

	while (months < 1 || months > 12)	// Input validation between 1 and 12
	{
		cout << "Invalid input. Please enter a number between 1 and 12: ";
		cin >> months;
	}

	double* rainfall = new double[months]; // Dynamically allocate array for rainfall amounts

	for (int i = 0; i < months; i++)	   // Input rainfall amounts, incrementing up month by month
	{
		cout << "Enter rainfall for month " << (i + 1) << " (in inches): ";
		cin >> rainfall[i];
	}

	double total = findTotal(rainfall, months); 		// Call function to find total rainfall
	double average = calcAverage(rainfall, months); 	// Call function to calculate average rainfall
	sortRainfallAmounts(rainfall, months); 				// Call function to sort rainfall amounts in descending order	
	displayRainfallAmounts(rainfall, months);			// Call function to display rainfall amounts

	cout << fixed << setprecision(2);
	cout << "Total Rainfall: " << total << " inches" << endl;
	cout << "Average Rainfall: " << average << " inches" << endl;

	delete[] rainfall;	// Deallocate memory
	return 0;
}

double findTotal(double* rainfall, int months)
{
	double total = 0.0;
	for (int i = 0; i < months; i++) // Loop through array months to sum rainfall amounts
	{
		total += rainfall[i];	 // Add each month's rainfall to total
	}
	return total;	// Return total rainfall
}	

double calcAverage(double* rainfall, int months)
{
	double total = findTotal(rainfall, months); // Call findTotal to get total rainfall and set it equal to total
	return total / months;	// Calculate average by dividing total by number of months
}

double displayRainfallAmounts(double* rainfall, int months)
{
	cout << "Monthly Rainfall Amounts (in inches):" << endl;
	for (int i = 0; i < months; i++)
	{
		cout << "Month " << (i + 1) << ": " << fixed << setprecision(2) << rainfall[i] << " inches" << endl;
	}
	return 0;
}

double sortRainfallAmounts(double* rainfall, int months)
{
	for (int i = 0; i < months - 1; i++) // Outer loop to iterate through the array
	{
		for (int j = 0; j < months - i - 1; j++)	// Inner loop to compare adjacent elements, the -i ensures we don't go out of bounds
		{
			if (rainfall[j] < rainfall[j + 1])		// If the current element is less than the next element
			{
				swap(rainfall[j], rainfall[j + 1]);	// Swap the elements if they are in the wrong order
			}
		}
	}
	return 0;
}