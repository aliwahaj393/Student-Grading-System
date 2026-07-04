#include<iostream>
using namespace std;
int main()
{                                   //Assigning data of students
	int Roll_no[10] = { 1011, 1010, 1033, 1031, 1040 };
	float Mid[10] = { 25, 22.5, 21, 19.5, 28 };
	float Final[10] = { 35, 30.5, 45, 44, 40.5 };
	int C[10] = { 1, 2, 2, 4, 6 };
	char Grade[10];
	float percent;
	char again = {};
	for (int i = 0; i < 5; i++)
	{
		percent = Final[i] / 50 * 100;
		if (percent < 50)
			Grade[i] = 'F';
		else if (percent >= 50 && percent <= 60)
			Grade[i] = 'D';
		else if (percent > 60 && percent <= 72)
			Grade[i] = 'C';
		else if (percent >72 && percent < 86)
			Grade[i] = 'B';
		else if (percent >= 86 && percent <= 100)
			Grade[i] = 'A';
	}
	cout << "         **************************************************************************************************************" << endl;
	cout << "                                                     School Academic Record                                             " << endl;
	cout << "         **************************************************************************************************************" << endl;
	cout << "\nData Of Students " << endl;                                                  //Displaying Data of students 
	cout << "----------------------------------------------------------------------------------------" << endl;
	cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
	cout << "----------------------------------------------------------------------------------------" << endl;
	for (int i = 0; i < 5; i++)
	{
		cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
	}
	int size = 5; int count = 0, count1 = 0, count2 = 0;
	do
	{
		cout << "----------------------------------------------------------------------------------------" << endl;
		cout << "Choose option From The Following Menu" << endl;
		cout << "----------------------------------------------------------------------------------------" << endl;
		int index = 0; int repeat = 0;
		char option[7] = { '\0', '\0', '\0', '\0', '\0', '\0', '\0' };                                        //Displaying Menu
		cout << "Press (1)    To Sort and display all the records roll number wise in ascending  order. " << endl;
		cout << "Press (2)    To Sort and display all the records roll number wise in descending order. " << endl;
		cout << "Press (3)    To Sort and display all records in ascending  order based on marks in Midterm. " << endl;
		cout << "Press (4)    To Sort and display all records in descending order based on marks in Midterm. " << endl;
		cout << "Press (5)    To Sort and display all records in ascending  order based on marks in Final. " << endl;
		cout << "Press (6)    To Sort and display all records in descending order based on marks in Final. " << endl;
		cout << "Press (7)    To Sort and display all records in ascending order based on Grade. " << endl;
		cout << "Press (8)    To Sort and display all records in ascending order based on Grade. " << endl;
		cout << "Press (9)    To Add a new entry of a student. " << endl;
		cout << "Press (10)   To Delete a student record based on his roll number. " << endl;
		cout << "Press (11)   To Display record of all the students greater than X marks in final exam " << endl;
		cout << "                (in descending order with respect to marks obtained in final exam)" << endl;
		cout << "Press (12)   To Display record of all the students greater than X marks in final exam " << endl;
		cout << "                (in ascending order with respect to marks obtained in final exam)" << endl;
		cout << "Press (13)   To Display record of all the students less than or equal to X marks in final exam " << endl;
		cout << "                (in descending order with respect to marks obtained in final exam)" << endl;
		cout << "Press (14)   To Display record of all the students less than or equal to X marks in final exam " << endl;
		cout << "                (in ascending order with respect to marks obtained in final exam)" << endl;
		cout << "Press (15)   To Display record of all the students greater than X grade  " << endl;
		cout << "                (in descending order with respect to grade)." << endl;
		cout << "Press (16)   To Display record of all the students greater than X grade  " << endl;
		cout << "                (in ascending order with respect to grade)." << endl;
		cout << "Press (17)   To Display record of all the students less than or equal to X grade  " << endl;
		cout << "                (in descending order with respect to grade)." << endl;
		cout << "Press (18)   To Display record of all the students less than or equal to X grade  " << endl;
		cout << "                (in ascending order with respect to grade)." << endl;
		cout << "Press (e) or (E)  To Exit Program             " << endl;
		cout << "----------------------------------------------------------------------------------------" << endl;
		cout << "Choose Option  ";
		cin >> option;
		do
		{
			char again = {};
			int index = 0;
			if (repeat == 1)
			{
				cout << "Choose Option  ";
				cin >> option;
			}
			repeat = 0;
			for (int i = 0; i < 4; i++)
			{
				if (option[i] != '\0')
					index++;
			}
			int int_temp; char char_temp; float float_temp;
			if (index == 1)
			{                                           //Sorting in Ascending Order Roll No wise
				if (option[0] == '1')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Roll_no[i] > Roll_no[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records Roll Number wise in Ascending  Order. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '2')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Roll_no[i] < Roll_no[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records Roll Number wise in Descending  Order. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '3')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Mid[i] > Mid[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records in Ascending  Order based on Mid Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '4')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Mid[i] < Mid[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records in Descending  Order based on Mid Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '5')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Final[i] > Final[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records in Ascending  Order based on Final Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '6')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Final[i] < Final[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records in Descending  Order based on Final Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '7')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Grade[i] < Grade[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records in Ascending  Order based on Grades. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '8')
				{
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Grade[i] > Grade[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records in Descending  Order based on Grades. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < size; i++)
					{
						cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '9')
				{
					int n; count = 0, count1 = 0, count2 = 0;

					do
					{
						do
						{
							count = 0; count1 = 0;
							cout << "Enter Roll No (4-digits) from (1000 and 9999) ";
							cin >> n;
							if (n >= 1000 && n <= 9999)
							{
								for (int j = 0; j < 10; j++)
								{
									if (Roll_no[j] == n)
									{
										count++;
										break;
									}

								}
								if (count == 1)
								{
									cout << "The Roll no is already stored. " << endl;
									cout << "Try Another Roll No " << endl;
								}
								else if (count == 0)
								{
									Roll_no[size] = n;
									cout << "Roll no is entered " << endl;
									count1++;
								}

							}
							else
							{
								cout << "Invalid Roll No " << endl;
								count++;
							}

						} while (count == 1);
						if (count1 > 0)
						{
							float marks;
							do
							{
								count2 = 0;
								cout << "Enter Mid Marks from (0 to 30) ";
								cin >> marks;
								if (marks >= 0 && marks <= 30)
								{
									Mid[size] = marks;
									cout << "Mid Marks are Entered " << endl;
									break;
								}
								else
								{
									cout << "Mid Marks are Invalid" << endl;
									cout << "Try another Marks" << endl;
									count2++;

								}
							} while (count2 == 1);
							float Fmarks;
							do
							{
								count2 = 0;
								cout << "Enter Final Marks from (0 to 50) ";
								cin >> Fmarks;
								if (Fmarks >= 0 && Fmarks <= 50)
								{
									Final[size] = Fmarks;
									cout << "Final Marks are Entered " << endl;
									break;
								}
								else
								{
									cout << "Final Marks are Invalid  " << endl;
									cout << "Try another Marks " << endl;
									count2++;

								}
							} while (count2 == 1);
							int clas;
							do
							{
								count2 = 0;
								cout << "Enter Class of Student from (1 to 6)";
								cin >> clas;
								if (clas > 0 && clas <= 6)
								{
									C[size] = clas;
									cout << "Class of Student is entered " << endl;
									break;
								}
								else
								{
									cout << "Class of Student is Invalid" << endl;
									cout << "Try another Class " << endl;
									count2++;
								}
							} while (count2 == 1);
							percent = Final[size] / 50 * 100;
							if (percent < 50)
								Grade[size] = 'F';
							else if (percent >= 50 && percent <= 60)
								Grade[size] = 'D';
							else if (percent > 60 && percent <= 72)
								Grade[size] = 'C';
							else if (percent > 72 && percent < 86)
								Grade[size] = 'B';
							else if (percent >= 86 && percent <= 100)
								Grade[size] = 'A';
							size++;
							cout << "----------------------------------------------------------------------------------------" << endl;
							cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
							cout << "----------------------------------------------------------------------------------------" << endl;
							for (int i = 0; i < size; i++)
							{
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
							}
							cout << "----------------------------------------------------------------------------------------" << endl;
							int count3 = 0;
							do
							{
								if (size>9)
								{
									cout << "*************************************************************************************************" << endl;
									cout << "*                                     The Array is Filled                                       *" << endl;
									cout << "*                   If you want to Enter New entry First Delete one of Previous entry           *" << endl;
									cout << "*************************************************************************************************" << endl;
									break;
								}
								count3 = 0;
								cout << "*****************************************";
								cout << endl << "*     You can enter more " << 10 - size << " entries      * " << endl;
								cout << "*****************************************" << endl;

								cout << endl << "If You want to Enter the New entry again Press 'Y' or If not Press 'N'       ";
								cin >> again;
								cout << "----------------------------------------------------------------------------------------" << endl;
								if (again == 'Y' || again == 'y')
								{
									count2++;
									break;
								}
								else if (again == 'N' || again == 'n')
									break;
								else
								{
									cout << "Invalid Input" << endl;
									count3++;

								}
							} while (count3 == 1);
						}
					} while (count2 > 0);



				}
				else if (option[0] == 'e' || option[0] == 'E')
				{
					break;
				}
				else
				{
					cout << "Invalid Input " << endl;
					repeat++;
					for (int i = 0; i < 7; i++)
						option[i] = '\0';
				}
			}
			else if (index == 2)
			{
				if (option[0] == '1' && option[1] == '0')
				{
					int roll, count3 = 0, count4 = 0, count5 = 0; int size1 = 0;
					do
					{
						do
						{
							count3 = 0; count4 = 0; count5 = 0;
							cout << "Enter Roll No (4-digits) from (1000 and 9999) " << endl;
							cout << "Roll No's present in Record : ";
							for (int i = 0; i < size; i++)
								cout << Roll_no[i] << " ";
							cout << endl;
							cin >> roll;
							if (roll >= 1000 && roll <= 9999)
							{
								for (int j = 0; j < 10; j++)
								{
									if (Roll_no[j] == roll)
									{
										Roll_no[j] = 0;
										count3++;
										size1 = j;
										break;
									}
								}
								if (count3 == 1)
								{
									cout << "All Record of Roll no " << roll << " is Deleted. " << endl;
								}
								else if (count3 == 0)
								{
									cout << "The Roll no is not Present in Data.  " << endl;
									cout << "Try Another Roll No " << endl;
									count4++;
								}
							}
							else
							{
								cout << "Invalid Roll No " << endl;
								count4++;
							}
						} while (count4 == 1);
						if (count3 > 0)
						{
							Mid[size1] = 0;
							Final[size1] = 0;
							C[size1] = 0;
							Grade[size1] = 0;
							int count6 = 0;
							size--;
							int l = 0;
							for (int m = size1, p = size1 + 1; m < size; m++, p++)
							{
								int_temp = Roll_no[m];
								Roll_no[m] = Roll_no[p];
								Roll_no[p] = int_temp;
								float_temp = Mid[m];
								Mid[m] = Mid[p];
								Mid[p] = float_temp;
								float_temp = Final[m];
								Final[m] = Final[p];
								Final[p] = float_temp;
								int_temp = C[m];
								C[m] = C[p];
								C[p] = int_temp;
								char_temp = Grade[m];
								Grade[m] = Grade[p];
								Grade[p] = char_temp;
							}
							cout << "----------------------------------------------------------------------------------------" << endl;
							cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
							cout << "----------------------------------------------------------------------------------------" << endl;
							for (int i = 0; i < size; i++)
							{
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
							}
							cout << "----------------------------------------------------------------------------------------" << endl;
							do
							{
								for (int k = 0; k < 10; k++)
								{
									if (Roll_no[k] == 0)
										l++;
								}
								if (l == 10)
								{
									cout << "*************************************************************************************************" << endl;
									cout << "*                                     The Array is Empty                                        *" << endl;
									cout << "*                   If you want to Delete another entry First Enter New entry                   *" << endl;
									cout << "*************************************************************************************************" << endl;
									break;
								}
								count6 = 0;
								cout << endl << "If You want to Delete another entry Press 'Y' or If not Press 'N' ";
								cin >> again;
								cout << "----------------------------------------------------------------------------------------" << endl;
								if (again == 'Y' || again == 'y')
								{
									count5++;
									break;
								}
								else if (again == 'N' || again == 'n')
								{
									count6 = 0;
									break;
								}
								else
								{
									cout << "Invalid Input" << endl;
									count6++;
								}
							} while (count6 == 1);
						}
					} while (count5 > 0);

				}
				else if (option[0] == '1' && option[1] == '1')
				{
					int marks; int a = 0;
					do
					{
						cout << "Enter Final Marks from (0 to 50) ";
						cin >> marks;
						if (marks >= 0 && marks <= 50)
						{
							break;
						}
						else
						{
							cout << "Marks are Invalid" << endl;
							cout << "Enter Another Marks " << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Final[i] < Final[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records greater than " << marks << " Marks in Descending Order based on Final Marks. " << endl;
					cout << endl << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Final[i]>marks)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '1' && option[1] == '2')
				{
					int marks; int a = 0;
					do
					{
						cout << "Enter Final Marks from (0 to 50) ";
						cin >> marks;
						if (marks >= 0 && marks <= 50)
						{
							break;
						}
						else
						{
							cout << "Marks are Invalid" << endl;
							cout << "Enter Another Marks " << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Final[i] > Final[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records greater than " << marks << " Marks in Ascending  Order based on Final Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Final[i]>marks)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '1' && option[1] == '3')
				{
					int marks; int a = 0;
					do
					{
						cout << "Enter Final Marks from (0 to 50) ";
						cin >> marks;
						if (marks >= 0 && marks <= 50)
						{
							break;
						}
						else
						{
							cout << "Marks are Invalid" << endl;
							cout << "Enter Another Marks " << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Final[i] < Final[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}
					}cout << endl << "Sorting and displaying all the records Less than or Equal to " << marks << " Marks in Descending Order based on Final Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Final[i] <= marks)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '1' && option[1] == '4')
				{
					int marks; int a = 0;
					do
					{
						cout << "Enter Final Marks from (0 to 50) ";
						cin >> marks;
						if (marks >= 0 && marks <= 50)
						{
							break;
						}
						else
						{
							cout << "Marks are Invalid" << endl;
							cout << "Enter Another Marks " << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Final[i] > Final[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;

							}
						}
					}cout << endl << "Sorting and displaying all the records Less than or Equal to " << marks << " in Ascending  Order based on Final Marks. " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Final[i] <= marks)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '1' && option[1] == '5')
				{
					char grade; int a = 0;
					do
					{
						cout << "Enter Grade from (F to A) ";
						cin >> grade;
						if (grade >= 'A' && grade <= 'F')
						{
							break;
						}
						else
						{
							cout << "Grade is Invalid" << endl;
							cout << "Enter Grade in Capital letters" << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Grade[i] > Grade[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;

							}
						}

					}cout << endl << "Sorting and displaying all the records Greater than " << grade << " Grade in Descending Order  " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Grade[i] < grade)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;
				}
				else if (option[0] == '1' && option[1] == '6')
				{
					char grade; int a = 0;
					do
					{
						cout << "Enter Grade from (F to A) ";
						cin >> grade;
						if (grade >= 'A' && grade <= 'F')
						{
							break;
						}
						else
						{
							cout << "Grade is Invalid" << endl;
							cout << "Enter Grades in Capital Letters " << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Grade[i] < Grade[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;

							}
						}

					}cout << endl << "Sorting and displaying all the records Greater than " << grade << " Grade in Ascending Order" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Grade[i] < grade)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;


				}
				else if (option[0] == '1' && option[1] == '7')
				{
					char grade; int a = 0;
					do
					{
						cout << "Enter Grade from (F to A) ";
						cin >> grade;
						if (grade >= 'A' && grade <= 'F')
						{
							break;
						}
						else
						{
							cout << "Grade is Invalid" << endl;
							cout << "Enter Grade in Capital Letters" << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Grade[i] > Grade[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;

							}
						}

					}cout << endl << "Sorting and displaying all the records Less than or Equal to " << grade << " Grade in Descending Order " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Grade[i] >= grade)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;


				}
				else if (option[0] == '1' && option[1] == '8')
				{
					char grade; int a = 0;
					do
					{
						cout << "Enter Grade from (F to A) ";
						cin >> grade;
						if (grade >= 'A' && grade <= 'F')
						{
							break;
						}
						else
						{
							cout << "Grade is Invalid" << endl;
							cout << "Enter Another Grade " << endl;
							a++;
						}
					} while (a > 0);
					for (int i = 0; i < size; i++)
					{
						for (int j = i + 1; j < size; j++)
						{
							if (Grade[i] < Grade[j])
							{
								int_temp = Roll_no[i];
								Roll_no[i] = Roll_no[j];
								Roll_no[j] = int_temp;
								float_temp = Mid[i];
								Mid[i] = Mid[j];
								Mid[j] = float_temp;
								float_temp = Final[i];
								Final[i] = Final[j];
								Final[j] = float_temp;
								int_temp = C[i];
								C[i] = C[j];
								C[j] = int_temp;
								char_temp = Grade[i];
								Grade[i] = Grade[j];
								Grade[j] = char_temp;
							}
						}

					}cout << endl << "Sorting and displaying all the records Less than or Equal to " << grade << " Grade in Ascending Order " << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					cout << "Roll Number \t Midterm(30 marks) \t Final(50 marks) \t Class \t\t Grade" << endl;
					cout << "----------------------------------------------------------------------------------------" << endl;
					for (int i = 0; i < 10; i++)
					{
						if (!(Roll_no[i] == 0))
						{
							if (Grade[i] >= grade)
								cout << Roll_no[i] << "\t\t\t" << Mid[i] << "\t\t\t" << Final[i] << "\t\t   " << C[i] << "\t\t   " << Grade[i] << endl;
						}
					}
					cout << "----------------------------------------------------------------------------------------" << endl;


				}
				else
				{
					cout << "Invalid Input " << endl;
					repeat++;
					for (int i = 0; i < 7; i++)
						option[i] = '\0';
				}
			}

			else
			{
				cout << "Invalid Input " << endl;
				repeat++;
				for (int i = 0; i < 7; i++)
					option[i] = '\0';
			}
		} while (repeat == 1);
		if (option[0] == 'E' || option[0] == 'e')
			break;
		else
		{
			cout << "If You want to Choose menu again Press 'Y' if Not then Press 'N'                ";
			cin >> again;
			do
			{
				if (again == 'y' || again == 'Y' || again == 'N' || again == 'n')
				{
					break;
				}
				else
				{
					cout << "Invalid Input " << endl;
					cout << "If You want to Choose menu again Press 'Y' if Not then Press 'N'";
					cin >> again;
				}
			} while (again != 'Y' || again != 'y');
		}

	} while (again == 'y' || again == 'Y');
	return 0;
}