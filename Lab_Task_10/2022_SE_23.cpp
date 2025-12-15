

	#include <iostream>
	#include <cmath>
	#include <string>
	#include <iomanip>
	#include <conio.h>
	
	using namespace std;
                                                                                                                               //Golbal Variable
                                        	
	int next_Step;
	

                           
	void lab_Task_1();     void lab_Task_2();     void lab_Task_3();
	void lab_Task_4();     void lab_Task_5();     void lab_Task_6();
	void lab_Task_7();     void lab_Task_8();     void lab_Task_9();
	void lab_Task_10();    void self_exist();     void lab_Task_1_Q_1();
	void lab_Task_1_Q_2(); void lab_Task_2_Q_1(); void lab_Task_2_Q_2();
	void lab_Task_2_Q_3(); void lab_Task_2_Q_4(); void lab_Task_3_Q_1();
	void lab_Task_4_Q_1(); void lab_Task_4_Q_2(); void lab_Task_4_Q_3();
	void lab_Task_4_Q_4(); void lab_Task_4_Q_5(); void lab_Task_4_Q_6();
	void lab_Task_5_Q_1(); void lab_Task_5_Q_2(); void lab_Task_5_Q_3();
	void lab_Task_5_Q_4(); void lab_Task_6_Q_1(); void lab_Task_6_Q_2();
	void lab_Task_6_Q_3(); void lab_Task_7_Q_1(); void lab_Task_7_Q_2();
	void lab_Task_7_Q_3(); void lab_Task_7_Q_4(); void lab_Task_7_Q_5();
	void lab_Task_8_Q_1(); void lab_Task_8_Q_2(); void lab_Task_8_Q_3();
	void lab_Task_9_Q_1(); void lab_Task_9_Q_2(); void lab_Task_9_Q_3();
	
                                                                                                                           // Main Function 
                                            
int main()

{

system("cls");
                                                                                                                              // Do While Loop is used
      do{
		cout<<"----------------------------------------------------------------------"<<endl;
                                        
    cout<<"                             Main Menu                              " <<endl;
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"\n                Enter According to Given Menu  "<<endl;
     cout<<"---------------------------------------------------------------------"<<endl;
    

    cout<<" \t 1 for Lab Tasks 01 \t"<<" \t 2 for Lab Tasks 02 \t"<<endl; 
    cout<<" \t 3 for Lab Tasks 03 \t"<<" \t 4 for Lab Tasks 04 \t"<<endl;
    cout<<" \t 5 for Lab Tasks 05 \t"<<" \t 6 for Lab Tasks 06 \t"<<endl;
    cout<<" \t 7 for Lab Tasks 07 \t"<<" \t 8 for Lab Tasks 08 \t"<<endl;
    cout<<" \t 9 for Lab Tasks 09 \t"<<"\t 10 for Lab Tasks 10 \t"<<endl;
    cout<<"\n\t 11 for Exit"<<endl;
    cout<<"------------------------------------------------------------------------"<<endl;
    
                                                      
   
    short int choice;
    cout<<"\n\t Enter Number according to your lab task : ";
    cin>>choice;
    
                                                                                                                                  //Conditions
   
    if(choice==1)
    
    { 
        system("cls");
        cout<<"\t LAB TASK #01"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
        
                                                                                                                                //  Calling the lab_Task_1(); Function                        
        lab_Task_1();
        
	}
	
	else if(choice==2)
	{
		system("cls");
			
         cout<<"\t LAB TASK #02"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
                                                                                                                                 //    Calling the lab_Task_2(); Function        
        lab_Task_2();
			
	}
	
	else if(choice==3)
	{
        system("cls");

	
//                                                    Sub-Menue  
      
         cout<<"\t LAB TASK #03"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
        
                                                                                                             //  Calling the lab_Task_3(); Function    
 
	    lab_Task_3();
			
	}
	
	else if(choice==4)
	{
	    	    
         cout<<"\t LAB TASK #04"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
                                                                                                           // Calling the lab_Task_4(); Function 
     
	    lab_Task_4();
			
	}
	
	else if(choice==5)
	{
	    system("cls");

 cout<<"\t LAB TASK #05"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
                                                                                                        //   Calling the lab_Task_5(); Function 
      
        lab_Task_5();
		
	}
	
	else if(choice==6)
	{
		 cout<<"\t LAB TASK #06"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
                                                                                                       //  Calling the lab_Task_6(); Function 

	    lab_Task_6(); 
			
	}	

	else if(choice==7)
	{
	    cout<<"\t LAB TASK #07"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
                                                                                                           //     Calling the lab_Task_7(); Function       
	    lab_Task_7();
			
	}
			
	else if(choice==8)
	{
		 cout<<"\t LAB TASK #01"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
       
        lab_Task_8();
			
	}
	
	else if(choice==9)
	{
	 cout<<"\t LAB TASK #09"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
	    lab_Task_9();
			
	}
	
	else if(choice==10)
	{
		 cout<<"\t LAB TASK #01"<<endl;
        cout<<"\t\t-------------------------------------------------------------"<<endl;
    
	    lab_Task_10();	
	    
	}
	



	else if(choice==11)
	{
		system("cls");
self_exist();
	}
		
	else
	{
	cout<<"\n\t Sorry You have Entered a Wrong Number.  ";
	}


    cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
//                                       Taking choice of user 
	
	next_Step=getch();
//                                             Condition
	
	if(	next_Step=='N'|| next_Step=='n')
   	exit(0);


}
while(	next_Step=='e'|| next_Step=='E');
    getch();
    
    return 0;
  
}



void self_exist()
{
	system("cls");
	cout<<"\n\t Thank You !! ";
	exit(1);
}

void lab_Task_1()
{
	do{
	system("cls");
	cout<<"\t-------------------------------------------------------------"<<endl; 
	    cout<<"\t                     Lab Task #1 "<<endl;
    cout<<"\t-------------------------------------------------------------"<<endl;
        cout<<" \t 1 for Question 1 "<<endl;
		cout<<" \t 2 for Question 2 "<<endl; 
    	cout<<"\n\t 11 for Exit"<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
			
        short int choice;
        cout<<"\n\t Enter According To Above Menu :  ";
        cin>>choice;
        
        if(choice==1){
        
			lab_Task_1_Q_1();	 
		}
	    else if(choice==2){
	
			lab_Task_1_Q_2(); 
		}
		else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
    	cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}
void lab_Task_2()
{
	do{
	    system("cls");
    	cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
        cout<<" \t 1 for Question 1 "<<endl;
		cout<<" \t 2 for Question 2 "<<endl; 
	    cout<<" \t 3 for Question 3 "<<endl;
		cout<<" \t 4 for Question 4 "<<endl;
		cout<<"\n\t 11) Exit"<<endl;
	    cout<<"\t-------------------------------------------------------------"<<endl;
		
        short int choice;
        cout<<" Enter Number According To Your Choice :   ";
        cin>>choice;
        if(choice==1){
        
			lab_Task_2_Q_1();	 
		}
	    else if(choice==2){
        
			lab_Task_2_Q_2(); 
		}
	    else if(choice==3){
        		
			lab_Task_2_Q_3(); 
		}
		else if(choice==4){
        		
			lab_Task_2_Q_4(); 
		}
		else if(choice==11)
    	{
		    system("cls");
        	self_exist();
    	}
     	else
cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}

void lab_Task_3()
{
	do{

	system("cls");
			
        cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
        cout<<" \t 1 for Question 1 "<<endl;
        cout<<"\n\t 11 for Exit"<<endl;
        cout<<"\n\t-----------------------------------------------------------"<<endl;
        short int choice;
        cout<<"\n\t\t\t\t Enter ---> ";
        cin>>choice;
        
        if(choice==1){
       
			lab_Task_3_Q_1();	 
		}
			else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
 cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}

void lab_Task_4()
{
   	do
	   {
   		system("cls");
        cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<" \t 1 for Question 1 "<<endl;
        cout<<" \t 1 for Question 2 "<<endl;
		cout<<" \t 3 for Question 3 "<<endl; 
		cout<<" \t 4 for Question 4 "<<endl; 
		cout<<" \t 5 for Question 5 "<<endl;
		cout<<" \t 6 for Question 6 "<<endl; 
		cout<<"\n\t 11) Exit"<<endl;
	    cout<<"\t--------------------------------------------------------------"<<endl;
	    
        short int choice;
        cout<<"\n\t Enter According  to your Choice ";
        cin>>choice;
        
        if(choice==1){
        
			lab_Task_4_Q_1();	 
		}
	    else if(choice==2){
        	
			lab_Task_4_Q_2(); 
		}
		else if(choice==3){
        		
			lab_Task_4_Q_3(); 
		}
		else if(choice==4){
        	
			lab_Task_4_Q_4(); 
		}
		else if(choice==5){
        		
			lab_Task_4_Q_5(); 
		}
		else if(choice==6){
        	
			lab_Task_4_Q_6(); 
		}
		else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
        cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}

void lab_Task_5()
{
	do{

	system("cls");
	
	cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
		cout<<" \t\t\t 1) Question :: 1 "<<endl;
		cout<<" \t\t\t 2) Question :: 2 "<<endl; 	
		cout<<" \t\t\t 3) Question :: 3 "<<endl;
		cout<<" \t\t\t 4) Question :: 4 "<<endl;
		cout<<"\n\t\t\t 11) Exit"<<endl;
	    cout<<"\n\t------------------------------------------------------------"<<endl;
        short int choice;
        cout<<"\n\t Enter According to your choice.";
        cin>>choice;
        if(choice==1){
        
			lab_Task_5_Q_1();	 
		}
	   else if(choice==2){
        	
			lab_Task_5_Q_2(); 
		}
		else if(choice==3){

			lab_Task_5_Q_3(); 
		}
		else if(choice==4){
        		
			lab_Task_5_Q_4(); 
		}
		else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
    	cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}

void lab_Task_6()
{
   	do{
                                                 
	system("cls");
	
   		cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
		cout<<" \t 1 for Question 1 "<<endl;
		cout<<" \t 2 for Question 2 "<<endl; 
		cout<<" \t 3 for Question 3 "<<endl;
		cout<<"\n\t 11 for Exit"<<endl;
	    cout<<"\n\t------------------------------------------------------------"<<endl;
		
        short int choice;
        cout<<"\n\t Enter  According to your choice.  ";
        cin>>choice;
        
        if(choice==1){
        	
			lab_Task_6_Q_1();	 
		}
	   else if(choice==2){
        	
			lab_Task_6_Q_2(); 
		}
		else if(choice==3)
		{
	
			lab_Task_6_Q_3(); 
		}
		else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
        	cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}

void lab_Task_7()
{
	do{
	system("cls");
	cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<" \t 1 for Question 1 "<<endl;
		cout<<" \t 2 for Question 2 "<<endl; 
	    cout<<" \t 3 for Question 3 "<<endl;
		cout<<" \t 4 for Question 4 "<<endl; 	
		cout<<" \t 5 for Question 5 "<<endl; 
		cout<<"\n\t11 for Exit"<<endl;
	    cout<<"\n\t------------------------------------------------------------"<<endl;
        short int choice;
        cout<<"\n\t Enter According To Your Choice. ";
        cin>>choice;
        
        if(choice==1)
		{
       
			lab_Task_7_Q_1();	 
		}
	   else if(choice==2){
        		
			lab_Task_7_Q_2(); 
		}
		else if(choice==3){
        
			lab_Task_7_Q_3(); 
		}
		else if(choice==4){
        
			lab_Task_7_Q_4(); 
		}
		else if(choice==5){
        	
			lab_Task_7_Q_5(); 
		}
		else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
        	cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}


void lab_Task_8()
{
	do{
		
                                                                                                          	//	CLEAR THE DATA OF CONSOLE
	system("cls");
	cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;
        cout<<"\t 1 for Question 1 "<<endl;
		cout<<"\t 2 for Question 2 "<<endl; 
		cout<<"\t 3 for Question 3 "<<endl;
		cout<<"\n\t 11 for Exit"<<endl;
	    cout<<"\n\t------------------------------------------------------------"<<endl;
        short int choice;
        cout<<"\n\t\t\t\t Enter According To Your Choice. ";
        cin>>choice;
        
        if(choice==1){
        
			lab_Task_8_Q_1();	 
		}
	   else if(choice==2){
        	
			lab_Task_8_Q_2(); 
		}
		else if(choice==3)
		{
        		
			lab_Task_8_Q_3(); 
		}
		else if(choice==11)
    	{
	    	system("cls");
        	self_exist();
    	}
     	else
        	cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}

void lab_Task_9()
{
   	do{
   		
                                                                                                               	//	CLEAR THE DATA OF CONSOLE
	system("cls");
    cout<<"\t-------------------------------------------------------------"<<endl;
	    cout<<"\t                   Lab Task #2 "<<endl;
        cout<<"\t-------------------------------------------------------------"<<endl;	
        cout<<" \t 1 forQuestion 1 "<<endl;
		cout<<" \t 2 forQuestion 2 "<<endl; 
		cout<<" \t 3 for Question 3 "<<endl;
		cout<<"\n\t 11 for Exit"<<endl;
		cout<<"\n\t------------------------------------------------------------"<<endl;
	    short int choice;
        cout<<"\n\tEnter According To Your Choice. ";
        cin>>choice;
        
        if(choice==1){
   
			lab_Task_9_Q_1();	 
		}
	   else if(choice==2){
        	
			lab_Task_9_Q_2(); 
		}
		else if(choice==3){
        	
			lab_Task_9_Q_3(); 
		}
		else if(choice==11)
    	{
		    system("cls");
      	    self_exist();
    	}
     	else
    cout<<"\n\t Please Enter Number According To Menu. ";

		cout<<"\n\t Press N to Check other Questions. ";
	cout<<"\n\t Press E to Exist. ";
	    next_Step=getch();
	if(	next_Step=='n'|| next_Step=='N')
    	main();
}
while(	next_Step=='E'|| next_Step=='e');
        getch();	
}




//                                         THIS IS LAB TASK TEN 

void lab_Task_10()
{
//	CLEAR THE DATA OF CONSOLE
	system("cls");
	
	main();
}


                                                                                                                                //Definition Of Functions For Each Question

void lab_Task_1_Q_1()
{
                                                                                                                               //  CLEAR THE DATA OF CONSOLE
                                           
	system("cls");   

		cout<<setw(30)<<"My name is Hassan Ali."<<endl;                                 //lab 1 q1
	cout<<setw(30)<<"I live in Muzaffarabad"<<endl;
	cout<<setw(30)<<"        Currently im studing in software engineering department"<<endl;
	cout<<setw(30)<<"        My roll number is 2022-SE-23"<<endl;
	cout<<setw(30)<<"       I got 848 marks in intermediate which is 77%"<<endl;
}



void lab_Task_1_Q_2()
{
                                                                                                                                 //CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
     
cout<<"*     *****"<<endl;                                                   //lab 1 q2
cout<<"**     ****"<<endl;
cout<<"***     ***"<<endl;
cout<<"****     **"<<endl;
cout<<"*****     *"<<endl;
}



void lab_Task_2_Q_1()
{
                                           
	system("cls");
	cout<<"\t Lab 2 Qno.1"<<endl;
    cout<<"-------------------------------------------------------------------"<<endl; 
	   	
	cout<< "size of int is =" << sizeof(int)<<"bytes"<< endl;                  //lab 2 q1
	cout<< "size of char is =" << sizeof(char)<<"bytes"<< endl;
	cout<< "size of float is =" << sizeof(float)<<"bytes"<< endl;
}



void lab_Task_2_Q_2()
{
//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<"\t Lab 2 Qno.2 "<<endl;
    cout<<"---------------------------------------------------------------------"<<endl;     
	int a=1, b=2, c=4, d=6, y=4, avg ;                                      //lab 2 q2
	int sum = a + b + c + d + y ;
	avg=sum/5;
	cout << "sum : " <<sum << endl;
	cout<<"avg="<<avg<<endl;
	}
	



void lab_Task_2_Q_3()
{
                                           
	system("cls");
	cout<<" Lab Task 3 Qno.3"<<endl;
    cout<<"---------------------------------------------------------------------"<<endl;     
	int sum, a , b , c , d , e, avg ;
	cout<<"enter a number"<<endl;
	cin>>a ;
	cout<<"enter 2nd number"<<endl;                                              
	cin>>b ;
	cout<<"enter 3rd number"<<endl;
	cin>>c ;
	cout<<"enter 4th number"<<endl;
	cin>>d ;
	cout<<"enter 5th number"<<endl;
	cin>>e ;
	sum=a+b+c+d+e;
	avg=sum/5;
	cout << "sum :" <<sum << endl;
	cout<<"avg:"<<avg<< endl;	
}	




void lab_Task_2_Q_4()
{
                                           
	system("cls");
	cout<<" Lab Task 2 Qno.4"<<endl;
    cout<<"--------------------------------------------------------------------------------"<<endl; 
		cout<<setw(15)<<"Employee ID"<<setw(25)<<"Employee Name"<<setw(30)<<"Employee Address"<<setw(35)<<"Employee Phone No"<<endl<<endl;
	cout<<setw(15)<<"1001"<<setw(25)<<"Khurrum Farman"<<setw(30)<<"Center Plate, Muzaffarabad"<<setw(35)<<"09876788881"<<endl<<endl;
	cout<<setw(15)<<"1002"<<setw(25)<<"Hasham Ahmed"<<setw(30)<<"Upper Plate, Muzaffarabad"<<setw(35)<<"09876788882"<<endl<<endl;
	cout<<setw(15)<<"1003"<<setw(25)<<"Ayesha Ashfaq"<<setw(30)<<"Lower Plate, Muzaffarabad"<<setw(35)<<"09876788883"<<endl<<endl;
	cout<<setw(15)<<"1004"<<setw(25)<<"Rejja Qadeer Abbasi"<<setw(30)<<"Chella, Muzaffarabad"<<setw(35)<<"09876788884"<<endl<<endl;
	cout<<setw(15)<<"1005"<<setw(25)<<"Bisma Ejaz"<<setw(30)<<"Chatter, Muzaffarabad"<<setw(35)<<"09876788885"<<endl<<endl;
	cout<<setw(15)<<"1006"<<setw(25)<<"Shams Tabrez"<<setw(30)<<"Gojra, Muzaffarabad"<<setw(35)<<"09876788886"<<endl<<endl;
	cout<<setw(15)<<"1007"<<setw(25)<<"Muhammad Haider Ali"<<setw(30)<<"Shoukat Line,Muzaffarabad"<<setw(35)<<"09876788887"<<endl<<endl;	
}



 void lab_Task_3_Q_1()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	
	cout<<"Lab Task 3 Qno.1"<<endl;
    cout<<"--------------------------------------------------------------------------------"<<endl; 
	    	
   int a,b,c,d,e,f,g,h;
	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	cout<<"\n\nEnter quantity of apples:";
	cin>>a;
		b=a/12;
    cout<< "quantity of apples in dozen is:" << b <<endl;
cout<<"Price of apple in dozen: ";
cin>>c;
  d=b*c;
  cout<<"total price of apples:"<<d<<endl;
  cout<<"Enter Quantity of Oranges:";                                       //lab3q1
  cin>>e;
  cout<<"Enter perice of one kilo oranges:";
  cin>>f;
g=f*e;
cout<<"total price of oranges:"<<g<<endl;
h=g+d;
cout<<"total bill:"<<h<<endl;
 }
 
 
 
 void lab_Task_4_Q_1()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<"Lab Task 4 Qno.1"<<endl;
    cout<<"------------------------------------------------------------------------------"<<endl; 
	    	
 	float a,b,c,d,e,f,g;
	int s,t,u,v,x,sum,avg;
	cout<<" NAME : HASSAN ALI \n ROLL NUMBER : 2022-SE-23"<<endl;
	cout<<"\n\nenter the Ist decimal number : "<<endl;
	cin>>a;
	cout<<"enter the 2nd decimal number : "<<endl;
	cin>>b;
	cout<<"enter the 3rd decimal number : "<<endl;
	cin>>c;
	cout<<"enter the 4th decimal number : "<<endl;
	cin>>d;                                                                          //lab4q1
	cout<<"enter the 5th decimal number : "<<endl;
	cin>>e;
    s =round(a);
    t =round(b);
    u =round(c);
    v =round(d);
    x =round(e);
   f=a+b+c+d+e;
   cout<<"Sum of Decimal Numbers = "<<f<<endl;
   g=f/5;
   cout<<"Average of decimal numbers = "<<g<<endl;
   sum=s+t+u+v+x;
    cout<<"Sum of their integers:"<<sum<<endl;
    avg=sum/5;
    cout<<"Average of their integers:"<<avg<<endl;
 }
 
 
 
  void lab_Task_4_Q_2()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
 	cout<<" Lab Task 4 Qno.2"<<endl;
    cout<<"----------------------------------------------------------------------------"<<endl; 
int a,b,c,d,e,f,g,h;
	int q=365, w=20, p=12, r=10 ;
	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	
	cout<<"\n\nEnter Number of Years  :   "<<endl;
	cin>>a;
	b=q*a;
	cout<<"Total Number of Days in Entered Years Are   : "<<b<<endl;
	c=q*r;
	cout<<"Total Number of Days in 10 Years : "<< c <<endl;
	d=q*p;
	cout<<" Total Number of Days in 12 Years Are  : "<<d<<endl;
	e=w*q;
	cout<<"Total Number of days in 20 Years  Are  :  "<<e<<endl;                                         //lab4q2
	f=w+p+r+a;
	cout<<"Total Number of Years  =  "<<f<<endl;	
 }
 
 
 
  void lab_Task_4_Q_3()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
 	cout<<" Lab Task 4 Qno.3"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	   	
 	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	int seconds, hours, munites;
	cout<<"\n\nEnter time in seconds : "<<endl;
	cin>>seconds;
	munites= seconds/60;                                                                                  //lab4q3
	hours=munites/60;
	cout<< seconds <<"second = " << int (hours) << "  hours  "  <<  int(munites%60)<< "   munites"<<int(seconds%60)
	<<"seconds.";	
 } 
 
 
 
 void lab_Task_4_Q_4()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<" Lab Task 4 Qno.4"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	   	
 	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	int a,b,c,d;
	cout<<"\n\nEnter capacity of your car tank in GALLONS : "<<endl;                                            //lab4q4
	cin>>a;
	cout<<"Enter the Mileage of Your Car Per GALLONS : "<< endl;
	cin>>b;
	c=a*b;
	cout<<"Maximum Mileage of Car without Refueling is : "<<c<<endl;
	
 }
 
 
 
  void lab_Task_4_Q_5()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<" Lab Task 4 Qno.5"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	
 int a,b,c,t1,t2,t3,t4;
	cout<<"\n\nEnter time in Seconds : "<<endl;
	cin>>a;
	cout<<"Enter time in munites : "<<endl;
	cin>>b;
	cout<<"Enter time in hours : "<<  endl;
	cin>>c;
	t1=a*1;
	t2=b*60;                                                    //lab4q5
	t3=c*3600;
	t4=t1+t2+t3;
	cout<<"Total Time Entered By User in Seconds is : "<<t4<<endl;
 
 } 
 
 
 
 void lab_Task_4_Q_6()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	
 	cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	 
	   	
 	cout<<"Name: Hassan Ali"<<" Roll No : 2022-SE-23"<<endl;
  	double a,b,price,markup,tax,c,e;
   	cout<<"\t\t\tWrite a orignal price of item ="; 
	cin>>price;   
	cout<<"\t\t\tPercentage of markup rate= "; 
    cin>>markup; 
    cout<<"\t\t\tWrite a sales tax percentage= ";
	cin>>tax;	
  	a = price* markup / 100 ;
  	cout<<"\t\t\tMarkup price="<<a<<endl;
  	b = price* tax / 100 ;
  	cout<<"\t\t\tSale tax price="<<b<<endl;
  	c=a+b+price;
  	cout<<"\t\t\tSalling price of item ="<<c<<endl;
  	e=c-price;
  	cout<<"\t\t\tProfit of local store from that item ="<<e<<endl;	
 }
 
 
 
 void lab_Task_5_Q_1()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 5 Qno.1"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl;  
int q,w,e,r,t,y,u,i;
	cout<<" Enter Eight Integers: "<<endl;
	cin>>q;
	cin>>w;
	cin>>e;
	cin>>r;                                                                              //lab5_1
	cin>>t;
	cin>>y;
	cin>>u;
	cin>>i;
	
	cout<<"********************************************************"<<endl;
	cout<<"*"<<"     "<<q<<"     "<<w<<"     "<<e<<"     "<<r<<"     "<<t<<"     "<<y<<"     "<<u<<"     "<<i<<"      *"<<endl;
	cout<<"********************************************************"<<endl;
 }
 
 
  void lab_Task_5_Q_2()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 5 Qno.2"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl;  
	   	
  int a,b,c;
	cout<<" Enter Two Numbers  :  ";
	cin>>a>>b;
	cout<<"\nNumbers Before Swap Are : "<<a<<"    "<<b<<endl;
	c=a;
	a=b;
	b=c;
	                                                                                    //lab5q2
	cout<<"\n Numbers After Swap Are : "<<a<<"    "<<b<<endl;
	
		
 }
 
 
 
  void lab_Task_5_Q_3()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 5 Qno.3"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	    	
   char a ;
cout<<"Enter Any Character : ";
cin>>a;
cout<<"\nASCII of Character  "<<a<<" is  :  "<< int(a);                                          //lab5q3	
 }
 
 
 
 
  void lab_Task_5_Q_4()
 {
 	//                                            CLEAR THE DATA OF CONSOLE
                                           
		cout<<" Lab Task 5 Qno.4"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	    	
	float a,b,c,d,e,h,f,g;
    	string name;
    	cout<<"Enter Name ";
	cin>>name;
	cout<<" Enter The Gross Amount : ";
	cin>>a;  
	b=a*18/100;
	c=a*3.5/100;
    d=a*5.75/100;
    e=a*2.075/100;
    f=a*5/100;
    g=75;
    h=a-b-c-d-e-f-g;
    cout<<"\n************************************************************************"<<endl;
	cout<<"\n                             SALARY SLIP                           \n"<<endl;  
	cout<<"************************************************************************"<<endl; 
   cout<<setw(15)<<left<<"***"<< name <<setw(30)<<setw(51)<<right<<"***"<<endl;
   cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Gross Amount:........$"<<a<<setw(28)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Fedral Tax:........$"<<b<<setw(31)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"State Tax:........$"<<c<<setw(32)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Social Security Tax:.......$"<<d<<setw(23)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Medicare Tax:.....$"<<e<<setw(33)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Pension Plane:....$"<<f<<setw(32)<<right<<"***"<<endl;
    cout<<fixed<<setprecision(2)<<endl;
      cout<<setw(15)<<left<<"***"<<setw(0)<<"Health Insurance:......"<<g<<setw(29)<<right<<"***"<<endl;
       cout<<fixed<<setprecision(2)<<endl;
       cout<<setw(15)<<left<<"***"<<setw(0)<<"Net Pay:............"<<h<<setw(30)<<right<<"***"<<endl;
       cout<<"\n************************************************************************"<<endl;
       
 }
 
 
void lab_Task_6_Q_1()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 6 Qno.1"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	   	
  int totalmarks;
	int a,b,c=100;
	int obtainedmarks;
	string name;
	int rollnumber;
	cout<<"Enter Name of Student:"<<endl;
	cin>>name;
	cout<<"Enter Total Marks:"<<endl;
	cin>>totalmarks;
	cout<<"Enter Obtained Marks:"<<endl;
	cin>>obtainedmarks;
	cout<<"Enter Roll Nmber"<<endl;
	cin>>b;
	a=obtainedmarks/totalmarks;
	cout<<"Percantage is:"<<a<<endl;
	if(a>=90)
{
cout<<"Student Got A+ Grade"<<endl;}
else if(a>=80)
{cout<<"Student Got A Grade"<<endl;}
else if(a>=70)
{cout<<"Student Got B Grade"<<endl;}
else if(a>=60)
{cout<<"Student Got C Grade"<<endl;}
else if(a>=50)
{cout<<"Student Got D Grade"<<endl;}
else if(a<50)
cout<<"Fail"<<endl;



cout<<"*************************************************"<<endl;
cout<<"     Student Name........."<<name<<endl;
cout<<"     Roll Number.........."<<b<<endl;
cout<<"     Total Marks........."<<totalmarks<<endl;
cout<<"     Obtained Marks......."<<obtainedmarks<<endl;
cout<<"     Percantage......."<<a*100<<endl;
cout<<"      \n DEPARTMENT OF SOFTWARE ENGINEERING\n"<<endl;
cout<<"*************************************************"<<endl;

}


void lab_Task_6_Q_2()
{
    //                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<" Lab Task 6 Qno.2"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl;  
	 	
    int a,b,c,d;
	cout<<"Enter ist number:";
	cin>>a;
	cout<<"Enter 2nd Number:";
	cin>>b;
	if(a>b)
	{
	c=a-b;
	cout<<a-b<<endl;}
	else
	if(b>a)
	{
	d=b-a;
	cout<<b-a<<endl;}
}
	

void lab_Task_6_Q_3()
{
//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 6 Qno.3"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 	
    
    float id,unit,subc,total,pay;  string name; const float a=5.5,b=9.5,c=17.5,d=21.5,e=29;
	cout<<"Enter ID Number of the Customer\n";
	cin>>id;
	cout<<"Enter Customer  name\n";
	cin>>name;
	
	cout<<"Please Enter unit consumed by the Customer\n";
	cin>>unit;
	cout<<endl;
	cout<<setw(50)<<setfill('*')<<"*"<<endl;
	cout<<setfill(' ')<<fixed;
	cout<<"Customer ID NO:"<<id<<endl;
	cout<<"Customer Name :"<<" "<<name<<endl;
	cout<<"Unit Consumed:"<<setprecision(2)<<unit<<endl;
	if(unit<=99){
	cout<<"The amount charged per unit:"<<setprecision(1)<<a<<endl;
	total=unit*a;
	subc=0;
	pay=total+subc;
    }
	else if(unit>=100&&unit<200){
	cout<<"The amount charged per unit:"<<setprecision(1)<<b<<endl;
	total=unit*b;
	subc=15/100*total;
	pay=total+subc;
    }
	else if(unit>=200&&unit<400){
	cout<<"The amount charged per unit:"<<setprecision(1)<<c<<endl;
	total=unit*c;
	subc=15/100*total;
	pay=total+subc;
    }
	else if(unit>=400&&unit<600){
	cout<<"The amount charged per unit:"<<setprecision(1)<<d<<endl;
	total=unit*d;
	subc=15/100*total;
	pay=total+subc;
    }
	else{
	cout<<"The amount charged per unit:"<<setprecision(1)<<e<<endl;
	total=unit*e;
	subc=15/100*total;
	pay=total+subc;
    }
	cout<<"Surcharge Amount :"<<subc<<endl;
	cout<<"Net Amount Paid By the Customer ::"<<setprecision(2)<<pay<<endl;
	cout<<setw(50)<<setfill('*')<<"*"<<endl;
	cout<<setfill(' ')<<fixed<<endl;
	
}




void lab_Task_7_Q_1()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<" Lab Task 7 Qno.1"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
int a,b,c,d,e,f,g,h,i,j;
	string province;
	cout<<"Enter salary of Person"<<endl;
	cin>>a;
    cout<<"Enter Province of Person"<<endl;
    cin>>province;
	if(province== "Punjab"||province== "sindh")
    {	
	cout<<"-------------------------------------------------"<<endl;
	cout<<"Your Total salary is:"<<a<<endl;
	b=a*0.105;  //income tax    	
	cout<<"Your Income Tax is :"<<b<<endl;
	c=a*0.053;
	cout<<"Your Property Tax is: "<<c<<endl;
	f=c+b/12;
	cout<<"Your Monthly Tax is:"<<f<<endl; // property+income
	g=c+b;
	cout<<"Your Total Tax of year 2022-23 is:"<<g<<endl;
	cout<<"-------------------------------------------------"<<endl;
    }
    
	if(province== "Baluchistan"||province== "kpk")
    {
    cout<<"-------------------------------------------------"<<endl;	
	cout<<"Your Total salary is:"<<a<<endl;
	d=a*0.0805;  //income tax 
	  cout<<"Your Total Income Tax is:"<<d<<endl;
	e=a*0.0205;  // property tax
	cout<<"Your Property Tax is: "<<e<<endl;
	h=e+d/12;
	cout<<"Your Monthly Tax is : "<<h<<endl;
    i=e+d;
    cout<<"total tax of year 2022-23 is : "<<i<<endl;
    cout<<"------------------------------------------------"<<endl;
	}
}
	




void lab_Task_7_Q_2()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 7 Qno.2"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	   	
		float number1,number2;
	cout<<"\t\t\tEnter two numbers :"<<endl;
    cin>>number1>>number2;
    
	char oper;
	cout<<"\t\t\tEnter the required operator(+,-,*,/)="<<endl;
	cin>>oper;
    
    switch(oper)
    {
    	case '+':
    		cout<<number1+number2;
    		break;
    		
    	case '-':
    		cout<<number1-number2;
    		break;
			
		case '*':
    		cout<<number1*number2;
    		break;

		case '/':
    		cout<<number1/number2;
    		break;
			
	    default:
		    cout<<"\t\t\t Error! operator is invalid"	;								
	}
	
}


void lab_Task_7_Q_3()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 7 Qno.3"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	 	
	int a,b;
	
	cout<<"\t\t\tEnter two numbers :";
	cin>>a>>b;
    int maximumNumber=(a>b)? 'a': 'b';
	switch(maximumNumber)
	{
		case 'a':
		   cout<<"\t\t\tMaximum number is :"<<a;
			break;			
        case 'b':
		    cout<<"\t\t\tMaximum number is :"<<b;
			break;			
	}	
}



void lab_Task_7_Q_4()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl;  
	   	
     int  number;
	
	cout<<"\t\t\tEnter any number :";
	
	cin>>number;
	switch(number % 2)
	{
		case 0:
		cout<<"\t\t\tGiven number is an Even ";
		break;
		
		case 1:
		cout <<"\t\t\tGiven number is an odd ";
		break;
	}	
}



void lab_Task_7_Q_5()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	  	
	double monthlyIncome,totalannualIncome,totalPropertyValue,annualincomeTax,monthlyTax,annualpropertyTax ,totalTax;
	
	cout<<"\t\t\tEnter your monthly income:";
	
	cin>>monthlyIncome;
	
	
	totalannualIncome=12*monthlyIncome;
	
	cout<<"\t\t\tTotal annual income is ="<<	totalannualIncome<<endl;
	
	cout<<"\t\t\tEnter your total value of property:";
	
	cin>>totalPropertyValue;
	
	char pro;
	
	cout<<"\t\t\tEnter your province(1-punjab,2-sindh,3-baluchistan,4-kPK):";
	
	cin>>pro;
	
	switch(pro)
	{
	
	case '1':
	
		monthlyTax =monthlyIncome*0.105;
		
		cout<<"\t\t\tMonthly income tax ="<<	monthlyTax<<endl;
		
		annualincomeTax=totalannualIncome*0.105;
		
		cout<<"\t\t\tAnnual income tax ="<<annualincomeTax<<endl;
		
		annualpropertyTax=totalPropertyValue*0.053;
	
		cout<<"\t\t\tproperty income tax ="<<annualpropertyTax<<endl;
		
		totalTax=	annualpropertyTax+	annualincomeTax;
		
		cout<<"\t\t\tTotal tax="<<totalTax;
		
		break;
  	case '2':	

		monthlyTax =monthlyIncome*0.105;
		
		cout<<"\t\t\tMonthly income tax ="<<	monthlyTax<<endl;
		
		annualincomeTax=totalannualIncome*0.105;
		
		cout<<"\t\t\tAnnual income tax ="<<annualincomeTax<<endl;
		
		annualpropertyTax=totalPropertyValue*0.053;
		
		cout<<"\t\t\tproperty income tax ="<<annualpropertyTax<<endl;
		
		totalTax=	annualpropertyTax+	annualincomeTax;
		
		cout<<"\t\t\tTotal tax="<<totalTax;
		
		break;
		
	case '3':
		monthlyTax =monthlyIncome*0.0805;
		
		cout<<"\t\t\tMonthly income tax ="<<	monthlyTax<<endl;
		
		annualincomeTax=totalannualIncome*0.0805;
		
		cout<<"\t\t\tAnnual income tax ="<<annualincomeTax<<endl;
		
		annualpropertyTax=totalPropertyValue*0.0205;
		
		cout<<"\t\t\tproperty income tax ="<<annualpropertyTax<<endl;
		
		totalTax=	annualpropertyTax+annualincomeTax;
		
		cout<<"\t\t\tTotal tax="<<totalTax;
		
		break;
		
	case '4':
		
		monthlyTax =monthlyIncome*0.0805;
		
		cout<<"\t\t\tMonthly income tax ="<< monthlyTax<<endl;
		
		annualincomeTax=totalannualIncome*0.0805;
		
		cout<<"\t\t\tAnnual income tax ="<<annualincomeTax<<endl;
		
		annualpropertyTax=totalPropertyValue*0.0205;
		
		cout<<"\t\t\tproperty income tax ="<<annualpropertyTax<<endl;
		
		totalTax=	annualpropertyTax+annualincomeTax;
		
		cout<<"\t\t\tTotal tax="<< totalTax;
		
	
		break;
		default:
			cout<<"\t\t\t invalid number is enter!";
	}	
}



void lab_Task_8_Q_1()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
		
    int i;
		 i=1;
		 int a;
		 cout<<"Enter a number or Roll Number : ";
		 	cin>>a;
	while(i<=a)
	{
	cout<<"The Natural Numbers are : "<<i<<endl;
	i++;
}
    switch(a)
	case1:
		while(i<=23)
		cout<<"\n"<<i<<endl;
		i++;
	
}



void lab_Task_8_Q_2()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
  	int a,b,i=1;
	
	cout<<"Enter Any Number Whoes Multiplication table You Want : ";
	cin>>a;
	while(i<=10)
	{
	cout<<a<<"*"<<i<<"="<<a*i<<endl;
	i++;
}

	
}



void lab_Task_8_Q_3()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
		cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	 	
   int student,boxes,sum,i;
	float average,revenue,tprice,price;
	cout<<"Enter Number of students : ";
	cin>>student;
	if(student<1)
	cout<<"Wrong input"<<endl;
    else
    {
    	i=1;
		while(i<=student)
		{
			cout<<"No. of boxes Sold By Student "<<i<<endl;
			cin>>boxes;
			sum=sum+boxes;
			cout<<endl;
			i++;
		}
	}
	cout<<"Enter Price of Each Box :  ";
	cin>>price;
	cout<<"---------------------------------------------------------"<<endl;
	cout<<"Total Number of boxes sold : "<<sum;
	cout<<endl;
	cout<<" Total Revenue Generated is : "<<price*sum;
	cout<<endl;
	average=student/boxes;
	cout<<"Average no. of boxes sold By each "<<average<<endl;
	tprice=student/price*sum;
	cout<<"Revenue Generated By Each : "<<tprice;
	

}



void lab_Task_9_Q_1()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
	system("cls");
	
	cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
		
	    
	int a,i=1,tint,evensum=0,oddsum=0;
	cout<<"Enter the number of Integer : ";
	cin>>a;
	cout<<"-------------------------------------------------------"<<endl;
	while(i<=a)
{
	cout<<"Enter integer no."<<i<<":";
	cin>>tint;
	if(tint==0)
	break;
	if(tint%2==0)
    evensum=evensum+tint;
    else
    oddsum=oddsum+tint;
    i++;
	}	
	cout<<"----------------------------------------------------------"<<endl;
	
	cout<<"sum of even number is"<<":"<<evensum<<endl;
		cout<<"sum of odd number is"<<":"<<oddsum<<endl;
		if(evensum==0)
	cout<<"Get ready for lab task"<<endl;
	else
	if(evensum>20)
	cout<<"Welcome To Department"<<endl;
	else 
	cout<<"None"<<endl;
	
switch(oddsum){
case '1':
cout<<"Welcome to department"<<endl;
break;

	default:
		cout<<"Error"<<endl;
}	
 	
}


void lab_Task_9_Q_2()
{

//                                            CLEAR THE DATA OF CONSOLE
                                           
	    system("cls");
		cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	  	
    int n,i;
	cout<<"Enter a Number : ";
	cin>>n;
	if(n==100)
	{
		for(i=1;1>=1;i++)
		cout<<"This FOR loop will run infinite number of times and will never end!! "<<endl;
		}
		else if(n==2000)
		{
			while(i=1)
			cout<<"This while loop will run infinite number of times and will never end!! "<<endl;
			}
			else
			cout<<"Enter a valid Number."<<endl;
	

   
   	
}


void lab_Task_9_Q_3()
{
	//                                            CLEAR THE DATA OF CONSOLE
                                           
    	system("cls");
		cout<<" Lab Task 4 Qno.6"<<endl;
    cout<<"-------------------------------------------------------------------------------"<<endl; 
	 	
	int input ;
	
    cout<<" \n\t\t\tif you wants to disply output for infinite numbers of times ";
    
    cout<<"\t\t\t ENTER  100) FOR for Loop AND 1000) FOR while loop both will run infinite numbers of times :";
    
	cin>>input;
	  
    if(input==100)
    {
	int counter;	
    for(counter=1;4<5;counter++) 
	cout<<"\t\t\tThis FOR loop will run an infinite numbers of times and will never ends!!! "<<endl;
	}	
	
	else if(input==1000)
	{	
	
	int counter=1; 
	
    while(5<6)
	{
	cout<<"\t\t\tThis WHILE loop will run an infinite numbers of times and will never ends!!! "<<endl;
    counter++;	
	}
	
	}
	
 	else
 	cout <<"\t\t\tError ! You and enter invalid number .";	
}
