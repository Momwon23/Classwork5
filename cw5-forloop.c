#include <stdio.h>

//defining attributes to use later.

// fixed charge , meaning variable that wont change. 

#define SERVICE_Charge 20.00
#define SurCharge .10    // surcharge of 10%. (10/100).


	int main() 
     {
	int num_customers;
	int units;
	int i;

	//double is used for storing decimal places. (20.00, 3.00)
	double bill; // bill before charge.
       	double total_bill; // final bill for 1 customer.
		

	//variables that will be used at the end.
	double total_all_bills =0.0;
	double average_bill;
	double highest_bill = 0.0;	
	double lowest_bill= -1.0;

//we are using for loop because we know exactly how many times we want program to loop.
	printf("Enter # of customers: ");
	scanf("%d", &num_customers);

	for (i=0; i<num_customers; i++)
	{
	       	printf("Enter units consumed by customer %d: ", i+1);// the %d and i+1 are responsible for the increasing each time the loop runs.
		scanf("%d", &units);
	
		//the billing rate according to chart.
		if (units<=100)
	{ 	 bill= units *0.50;   }
		else if (units<=300)
	{ 	 bill = units *0.75 ; }
		else if (units <=600)
	{ 	 bill = units * 1.20; }
		else {
		bill= units *1.50;
		}// end of if statement
	
	// adding the fixed service charge...
     total_bill= bill+SERVICE_Charge;

     //calculations to add the SurCharge.
     if (total_bill>500.00)
     {
     double surcharge = total_bill * SurCharge;
     total_bill = total_bill+surcharge;} // adding the calc of the surcharge to the total bill, then making to total bill = to the calc of the surcharge to the original total bill.


// shows the total bill for the current customer;

     printf("Total bill for customer %d: $%.2f\n", i+1 , total_bill );


     //adding current bill to the running total.
     total_all_bills +=total_bill;

     //check for the new highest bill.
     if(total_bill>highest_bill);
     {
     	highest_bill = total_bill;
     }

     if (lowest_bill ==-1.0 || total_bill<lowest_bill)
     {
	     lowest_bill = total_bill;
     }

	}

    if (num_customers >0)
    {
    average_bill = total_all_bills /num_customers;
   
   	printf("\n --- Billing Summary ----\n");
	printf ("Average Bill: $%.2f\n", average_bill);
	printf ("Highest Bill : $%.2f\n", highest_bill);
	printf ("lowest Bill: $%.2f\n", lowest_bill);
     }else{
	     printf("No Customer data...");
     }
return 0;
	
     } 
