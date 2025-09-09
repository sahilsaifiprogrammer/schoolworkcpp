

// Q1->Converting deegree Celcius to farenhet and vise varsa
//   ans-> Celsius ↔ Fahrenheit


//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     double c, f;
//     cout << "Enter temperature in Celsius: ";
//     cin >> c;
//     f = (c * 9.0/5.0) + 32;
//     cout << "In Fahrenheit: " << f << endl;

//     cout << "Enter temperature in Fahrenheit: ";
//     cin >> f;
//     c = (f  - 32) * 5.0/9.0;
//     cout << "In Celsius: " << c << endl;
//     return 0;
// }


/* 
Output->
Enter temperature in Celsius: 0
In Fahrenheit: 32
Enter temperature in Fahrenheit: 212
In Celsius: 100
*/


//   Q2 ->Display three number in sorted(non decresing order)
// ans->Sort 3 numbers


//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int a, b, c;
//     cout << "Enter three numbers: ";
//     cin >> a >> b >> c;

//     if(a > b) swap(a, b);
//     if(a > c) swap(a, c);
//     if(b > c) swap(b, c);

//     cout << "Sorted order: " << a << " " << b << " " << c << endl;
//     return 0;
// }

/*
Output->
Enter three numbers: 3 1 2
Sorted order: 1 2 3
*/


//  Q3 ->given a positive integer value n>=0 display number square and cube of number from 1 to n in tabular format
// ans-> Number, Square, Cube




//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter n: ";
//     cin >> n;

//     cout << "Num\tSquare\tCube\n";
//     for(int i=1; i<=n; i++) {
//         cout << i << "\t" << i*i << "\t" << i*i*i << endl;
//     }
//     return 0;
// }

/*
Output->
Enter n: 5
Num     Square  Cube
1       1       1
2       4       8
3       9       27
4       16      64
5       25      125
*/


//  Q4->Given an input postive Integer number display odd number from in the range [1,n];
// Odd numbers 1..n
//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter n: ";
//     cin >> n;

//     cout << "Odd numbers: ";
//     for(int i=1; i<=n; i+=2) {
//         cout << i << " ";
//     }
//     return 0;
// }

/*
Output->
Enter n: 10
Odd numbers: 1 3 5 7 9
*/


 // Q5 ->display first mathematics table each table upto 10 rows ?Generalise this to display first n>=0 mathematical table up to m(m>0)rows?
// Multiplication tables
//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n, m;
//     cout << "Enter number of tables (n): ";
//     cin >> n;
//     cout << "Enter number of rows (m): ";
//     cin >> m;

//     for(int i=1; i<=n; i++) {
//         cout << "Table of " << i << ":\n";
//         for(int j=1; j<=m; j++) {
//             cout << i << " x " << j << " = " << i*j << endl;
//         }
//         cout << endl;
//     }
//     return 0;
// }

/*
Output->
Enter number of tables (n): 2
Enter number of rows (m): 5
Table of 1:
1 x 1 = 1
1 x 2 = 2
1 x 3 = 3
1 x 4 = 4
1 x 5 = 5

Table of 2:
2 x 1 = 2
2 x 2 = 4
2 x 3 = 6
2 x 4 = 8
2 x 5 = 10
*/































//  Q8 ->Given the first term a ,diffrence /multiplier(d) and number of terms (n>0),display the first n terms of arithmetic /geometric progression?
// Arithmetic & Geometric Progression
//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n, choice;
//     double a, d;
//     cout << "Enter first term (a): ";
//     cin >> a;
//     cout << "Enter difference/multiplier (d): ";
//     cin >> d;
//     cout << "Enter number of terms (n): ";
//     cin >> n;

//     cout << "1. Arithmetic Progression\n2. Geometric Progression\nChoice: ";
//     cin >> choice;

//     if(choice == 1) {
//         for(int i=0;i<n;i++) cout << a + i*d << " ";
//     } else {
//         for(int i=0;i<n;i++) cout << a * pow(d,i) << " ";
//     }
//     return 0;
// }

/*
Output->
Enter first term (a): 2
Enter difference/multiplier (d): 3
Enter number of terms (n): 5
1. Arithmetic Progression
2. Geometric Progression
Choice: 1
2 5 8 11 14
*/


// Q9 ->Display the first n(n>0) term of he fabbonacci series?
// Fibonacci sequence
//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter n: ";
//     cin >> n;

//     int a=0, b=1;
//     cout << "Fibonacci: ";
//     for(int i=1;i<=n;i++) {
//         cout << a << " ";
//         int c=a+b;
//         a=b;
//         b=c;
//     }
//     return 0;
// }

/*
Output->
Enter n: 7
Fibonacci: 0 1 1 2 3 5 8
*/


//  Q10 ->display the first n(n>0) term of the tribonnaci series?
// Tribonacci sequence
//  #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n;
//     cout << "Enter n: ";
//     cin >> n;

//     int a=0, b=1, c=1;
//     cout << "Tribonacci: ";
//     if(n>=1) cout << a << " ";
//     if(n>=2) cout << b << " ";
//     if(n>=3) cout << c << " ";

//     for(int i=4;i<=n;i++) {
//         int d=a+b+c;
//         cout << d << " ";
//         a=b; b=c; c=d;
//     }
//     return 0;
// }




/*
Output->
Enter n: 7
Tribonacci: 0 1 1 2 4 7 13
*/



//Q13 ->given a sequence of digit form  the number composed of the digit use sentinel controlled repitition to read the digit followed by -1 for example for the input 2,7,3,2,9 and the output number is 27329?
// Form number from digits until -1

// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int d, num=0;
//     cout << "Enter digits (-1 to stop): ";
//     while(cin >> d && d != -1) {
//         num = num*10 + d;
//     }
//     cout << "Formed number: " << num << endl;
//     return 0;
// }
/*
Output->
Enter digits (-1 to stop): 2 7 3 2 9 -1
Formed number: 27329
*/


//Q14 ->compute prime factor of a positive integer number?

// Prime factors of a number
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter number: ";
//     cin >> n;
//     cout << "Prime factors: ";
//     for(int i=2;i<=n;i++) {
//         while(n % i == 0) {
//             cout << i << " ";
//             n /= i;
//         }
//     }
//     return 0;
// }
/*
Output->
Enter number: 60
Prime factors: 2 2 3 5
*/



//  Program 15 : Extract digits of integer (left >right and right >left)
                                                
// #include <iostream>
// using namespace std;
// int main(){
//     int n,temp,rev=0;
//     cout<<"Enter number: ";
//     cin>>n;
//     temp=n;
 
   
//     while(n!=0){
//        rev=rev*10+n%10;
//         n=n/10;
         
//      }
// cout<<"left to right:"<<rev;
// cout<<"right to left:"<<temp;
//      return 0;
//  }

//  output->
//  Enter number: 123
// left to right:321 right to left:123 



//  Program 16 : Form number from digits until  1
                                                
// #include <iostream>
// using namespace std;
// int main(){
//     int digit,num=0;
//     cout<<"Enter digits ( 1 to stop):\n";
//     while(1){
//         cin>>digit;
//         if(digit== 1) break;
//         num=num*10+digit;
//     }
//     cout<<"Number formed: \n"<<num;
//     return 0;
// }



// Output->

// Enter digits ( 1 to stop):
// 2
// 3
// 4
// 1
// Number formed: 234


// Q17 check if given integer number is palindrome or not?
// Check if number is Palindrome

// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n, rev=0, temp;
//     cout << "Enter a number: ";
//     cin >> n;
//     temp = n;
//     while(temp > 0) {
//         rev = rev*10 + temp%10;
//         temp /= 10;
//     }
//     if(rev == n) cout << "Palindrome\n";
//     else cout << "Not Palindrome\n";
//     return 0;
// }
/*
Output->
Enter a number: 121
Palindrome
*/




// Q18->Compute character grade  from the marks (0<=marks<=100)of a subject grading schem 80-100:A,60-79:B,50-59:C,40-49:E,0-39:F?solve this using both else if ladder and switch case ?
// Grade from marks (if-else & switch)
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int marks;
//     cout << "Enter marks: ";
//     cin >> marks;
//     char grade;
//     if(marks >= 80) grade = 'A';
//     else if(marks >= 60) grade = 'B';
//     else if(marks >= 50) grade = 'C';
//     else if(marks >= 40) grade = 'D';
//     else grade = 'F';
//     cout << "Grade: " << grade << endl;
//     return 0;
// }
/*
Output->
Enter marks: 72
Grade: B
*/




// Q19-> compute the sum of asequence of number enterid using sentinal controlled repitetion?
// Sum of numbers until -1
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int n, sum=0;
//     cout << "Enter numbers (-1 to stop): ";
//     while(cin >> n && n!=-1) {
//         sum += n;
//     }
//     cout << "Sum = " << sum << endl;
//     return 0;
// }
/*
Output->
Enter numbers (-1 to stop): 5 10 15 -1
Sum = 30
*/



// Q20->check a positive integer number is prime or not?
// Check if Prime
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int n, flag=1;
//     cout << "Enter number: ";
//     cin >> n;
//     if(n <= 1) flag=0;
//     for(int i=2;i<=sqrt(n);i++) {
//         if(n % i == 0) { flag=0; break; }
//     }
//     if(flag) cout << "Prime\n";
//     else cout << "Not Prime\n";
//     return 0;
// }
/*
Output->
Enter number: 17
Prime
*/


//  Program 21 : Prime factors of a number
                                                
// #include <iostream>
// using namespace std;
// int main(){
//     int n,i;
//     cout<<"Enter number: ";
//     cin>>n;
//     cout<<"Prime factors: ";
//     for(i=2;i<=n;i++){
//         while(n%i==0){
//             cout<<i;
//             n/=i;
//         }
//     }
//     return 0;
// }


// Output->
// Enter number: 4
// Prime factors: 2 2



// Q22->check if a positive integer number is amlicable or not?
// Check if Amicable numbers
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int a, b;
//     cout << "Enter two numbers: ";
//     cin >> a >> b;
//     int sum1=0, sum2=0;
//     for(int i=1;i<a;i++) if(a%i==0) sum1+=i;
//     for(int i=1;i<b;i++) if(b%i==0) sum2+=i;
//     if(sum1==b && sum2==a) cout << "Amicable\n";
//     else cout << "Not Amicable\n";
//     return 0;
// }
/*
Output->
Enter two numbers: 220 284
Amicable
*/








// Q23 ->check if a positive integer number is perfect or not?
// Check if Perfect number
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int n, sum=0;
//     cout << "Enter number: ";
//     cin >> n;
//     for(int i=1;i<n;i++) if(n%i==0) sum+=i;
//     if(sum==n) cout << "Perfect Number\n";
//     else cout << "Not Perfect\n";
//     return 0;
// }
/*
Output->
Enter number: 28
Perfect Number
*/


//Q24->check a positive integer number is armstrong or not?
// Check if Armstrong number
//  #include <iostream>
//  #include <cmath>
// using namespace std;
// int main() {
//     int n, temp, digits=0, sum=0;
//     cout << "Enter number: ";
//     cin >> n;
//     temp=n;
//     while(temp>0) { digits++; temp/=10; }
//     temp=n;
//     while(temp>0) {
//         int d=temp%10;
//         sum += pow(d,digits);
//         temp/=10;
//     }
//     if(sum==n) cout << "Armstrong Number\n";
//     else cout << "Not Armstrong\n";
//     return 0;
// }


/*
Output->
Enter number: 153
Armstrong Number
*/




/*  Q25->converting a positive integer number (n>0) from one base (input base) to another base (output base)(2<=input base,output base<=10)input number should be validated before converting to make sure the number use only digit allowed in the input base? 
// Convert number from one base to another (2–10)
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int num, inBase, outBase;
    cout << "Enter number: ";
    cin >> num;
    cout << "Enter input base (2–10): ";
    cin >> inBase;
    cout << "Enter output base (2–10): ";
    cin >> outBase;

    // convert input number (inBase) → decimal
    int decimal = 0, power = 1, temp = num;
    while(temp > 0) {
        int d = temp % 10;
        decimal += d * power;
        power *= inBase;
        temp /= 10;
    }

    // convert decimal → output base
    int result[50], idx=0;
    while(decimal > 0) {
        result[idx++] = decimal % outBase;
        decimal /= outBase;
    }

    cout << "Converted: ";
    for(int i=idx-1; i>=0; i--) cout << result[i];
    cout << endl;
    return 0;
}
/*
Output->
Enter number: 1011
Enter input base (2–10): 2
Enter output base (2–10): 8
Converted: 13
*/


/*  Q26 ->write a prgram to display a number in the text form from example if the number is 5432 theoutput should be (" Five Four Three Two")?
// Display number in words (0–9 digits only)
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    string words[] = {"ZERO","ONE","TWO","THREE","FOUR","FIVE","SIX","SEVEN","EIGHT","NINE"};
    string result = "";
    int temp=n;
    if(temp==0) result="ZERO";
    while(temp>0) {
        int d = temp%10;
        result = words[d] + " " + result;
        temp/=10;
    }
    cout << result << endl;
    return 0;
}
/*
Output->
Enter number: 5432
FIVE FOUR THREE TWO
*/

//  Program 27 : Character grade using switch case
                                                
 #include <iostream>
 using namespace std;
int main(){
    int marks;
    cout<<"Enter marks (0 100): ";
    cin>>marks;
    switch(marks/10){
        case 10:
        case 9:
        case 8: cout<<"Grade A\n"; break;
        case 7:
        case 6: cout<<"Grade B\n"; break;
        case 5: cout<<"Grade C\n"; break;
        case 4: cout<<"Grade D\n"; break;
        default: cout<<"Grade F\n";
    }
    return 0;
}
           



/*  Q28->sample bar chart when the class has 7-A,10-B,3-c,7-D and a-F grade ,
A: 
*******
B: 
**********
C: 
***
D: 
*******
F: 
*
// Grade frequency bar chart
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int marks, A=0,B=0,C=0,D=0,F=0;
    cout << "Enter marks (-1 to stop): ";
    while(cin >> marks && marks!=-1) {
        if(marks>=80) A++;
        else if(marks>=60) B++;
        else if(marks>=50) C++;
        else if(marks>=40) D++;
        else F++;
    }
    cout << "A: "; for(int i=0;i<A;i++) cout<<"*"; cout<<endl;
    cout << "B: "; for(int i=0;i<B;i++) cout<<"*"; cout<<endl;
    cout << "C: "; for(int i=0;i<C;i++) cout<<"*"; cout<<endl;
    cout << "D: "; for(int i=0;i<D;i++) cout<<"*"; cout<<endl;
    cout << "F: "; for(int i=0;i<F;i++) cout<<"*"; cout<<endl;
    return 0;
}
/*
Output->
Enter marks (-1 to stop): 85 90 72 55 40 38 -1
A: **
B: *
C: *
D: *
F: *
*/






/*  Q29->Compute body mass index ,BMI =Weight in KGs/(Height in Meters *Height in Meters),both weight and height are positive integer number your program should display BMI value folowed by whether in the person is underwieght ,normal,Overweigth or obese using the below range :
BMI values:
UnderWeight:lessthan 18.5 normal>=18.5 and<25
overWeight>=25 and<30
obese>=30; 
// BMI Calculation
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double w,h,BMI;
    cout << "Enter weight (kg): ";
    cin >> w;
    cout << "Enter height (m): ";
    cin >> h;
    BMI = w/(h*h);
    cout << "BMI = " << BMI << endl;
    if(BMI<18.5) cout << "Underweight\n";
    else if(BMI<25) cout << "Normal\n";
    else if(BMI<30) cout << "Overweight\n";
    else cout << "Obese\n";
    return 0;
}
/*
Output->
Enter weight (kg): 70
Enter height (m): 1.75
BMI = 22.8571
Normal
*/






/*  Q25->converting a positive integer number (n>0) from one base (input base) to another base (output base)(2<=input base,output base<=10)input number should be validated before converting to make sure the number use only digit allowed in the input base? 
// Convert number from one base to another (2–10)
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int num, inBase, outBase;
    cout << "Enter number: ";
    cin >> num;
    cout << "Enter input base (2–10): ";
    cin >> inBase;
    cout << "Enter output base (2–10): ";
    cin >> outBase;

    // convert input number (inBase) → decimal
    int decimal = 0, power = 1, temp = num;
    while(temp > 0) {
        int d = temp % 10;
        decimal += d * power;
        power *= inBase;
        temp /= 10;
    }

    // convert decimal → output base
    int result[50], idx=0;
    while(decimal > 0) {
        result[idx++] = decimal % outBase;
        decimal /= outBase;
    }

    cout << "Converted: ";
    for(int i=idx-1; i>=0; i--) cout << result[i];
    cout << endl;
    return 0;
}
/*
Output->
Enter number: 1011
Enter input base (2–10): 2
Enter output base (2–10): 8
Converted: 13
*/


/*  Q26 ->write a prgram to display a number in the text form from example if the number is 5432 theoutput should be (" Five Four Three Two")?
// Display number in words (0–9 digits only)
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    string words[] = {"ZERO","ONE","TWO","THREE","FOUR","FIVE","SIX","SEVEN","EIGHT","NINE"};
    string result = "";
    int temp=n;
    if(temp==0) result="ZERO";
    while(temp>0) {
        int d = temp%10;
        result = words[d] + " " + result;
        temp/=10;
    }
    cout << result << endl;
    return 0;
}
/*
Output->
Enter number: 5432
FIVE FOUR THREE TWO
*/


/*  Q28->sample bar chart when the class has 7-A,10-B,3-c,7-D and a-F grade ,
A: 
*******
B: 
**********
C: 
***
D: 
*******
F: 
*
// Grade frequency bar chart
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int marks, A=0,B=0,C=0,D=0,F=0;
    cout << "Enter marks (-1 to stop): ";
    while(cin >> marks && marks!=-1) {
        if(marks>=80) A++;
        else if(marks>=60) B++;
        else if(marks>=50) C++;
        else if(marks>=40) D++;
        else F++;
    }
    cout << "A: "; for(int i=0;i<A;i++) cout<<"*"; cout<<endl;
    cout << "B: "; for(int i=0;i<B;i++) cout<<"*"; cout<<endl;
    cout << "C: "; for(int i=0;i<C;i++) cout<<"*"; cout<<endl;
    cout << "D: "; for(int i=0;i<D;i++) cout<<"*"; cout<<endl;
    cout << "F: "; for(int i=0;i<F;i++) cout<<"*"; cout<<endl;
    return 0;
}
/*
Output->
Enter marks (-1 to stop): 85 90 72 55 40 38 -1
A: **
B: *
C: *
D: *
F: *
*/




/*  Q29-compute minimum,maximum ,sum,average of a sequense of number which are read using senital controlled repitation using only few variable?
// Maximum, minimum, sum, average (sequence, -1 to stop)
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int n, sum=0, count=0, mx=-1e9, mn=1e9;
    cout << "Enter numbers (-1 to stop): ";
    while(cin>>n && n!=-1) {
        sum+=n; count++;
        if(n>mx) mx=n;
        if(n<mn) mn=n;
    }
    if(count>0) {
        cout << "Max="<<mx<<" Min="<<mn<<" Sum="<<sum<<" Avg="<<(sum/(double)count)<<endl;
    } else cout<<"No input\n";
    return 0;
}
/*
Output->
Enter numbers (-1 to stop): 5 10 15 -1
Max=15 Min=5 Sum=30 Avg=10
*/


// Q31 ->design a modularized algoritham /program to check if a given positive integer number is a circular prime or not?
// Circular prime (check prime + all rotations prime)
// #include<iostream>
// #include<cmath>
// using namespace std;
// int isPrime(int n){
//     if(n < 2) return 0;
//     for(int i=2; i*i<=n; i++){
//         if(n % i == 0) return 0;
//     }
//     return 1;
// }
// int myPow10(int d){   // renamed function
//     int p = 1;
//     while(d--) p *= 10;
//     return p;
// }
// int main(){
//     int n,temp,d=0,ok=1;
//     cout<<"Enter number:";
//     cin>>n;

//     temp=n;
//     while(temp>0){ d++; temp/=10; }
//     temp=n;

//     for(int i=0; i<d; i++){
//         if(!isPrime(temp)){ ok=0; break; }
//         int rem = temp % 10;
//         temp = rem * myPow10(d-1) + temp / 10;
//     }

//     if(ok) cout<<"Circular Prime"<<endl;
//     else cout<<"Not Circular Prime"<<endl;

//     return 0;
// }
  
   /*
Output->
Enter number: 197
Circular Prime
*/


/*  Q32-> design a modularized algoritham program to compute  a maximum of 8 number? 
// Maximum of 8 numbers
int main() {
    int arr[8];
    cout << "Enter 8 numbers: ";
    for(int i=0;i<8;i++) cin >> arr[i];
    int mx=arr[0];
    for(int i=1;i<8;i++) if(arr[i]>mx) mx=arr[i];
    cout << "Maximum = " << mx << endl;
    return 0;
}
/*
Output->
Enter 8 numbers: 3 5 9 1 6 8 2 7
Maximum = 9
*/


//  Q33->design a modular program which read array of n integer element and output mean average range(min,max),and mode (frequent element)?
// Mean, range, mode of array
// #include<iostream>
// #include<cmath>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     int arr[n];
//     for(int i=0;i<n;i++) cin>>arr[i];
//     int sum=0, mx=arr[0], mn=arr[0];
//     for(int i=0;i<n;i++){ sum+=arr[i]; if(arr[i]>mx) mx=arr[i]; if(arr[i]<mn) mn=arr[i];}
//     double mean = sum/(double)n;
//     int mode=arr[0], maxCount=0;
//     for(int i=0;i<n;i++){
//         int cnt=0;
//         for(int j=0;j<n;j++) if(arr[j]==arr[i]) cnt++;
//         if(cnt>maxCount){ maxCount=cnt; mode=arr[i];}
//     }
//     cout<<"Mean="<<mean<<" Range="<<(mx-mn)<<" Mode="<<mode<<endl;
//     return 0;
// }
/*
Output->
Enter n: 6
1 2 2 3 4 2
Mean=2.333 Range=3 Mode=2
*/


//  Q34->design a modular algoritham program which read an array of n integer element and output median?
// Median of array
// #include<iostream>
// #include<cmath>
// using namespace std;
// #include <algorithm>
// int main() {
//     int n;
//     cout << "Enter n: ";
//     cin >> n;
//     int arr[n];
//     for(int i=0;i<n;i++) cin>>arr[i];
//     sort(arr,arr+n);
//     double median;
//     if(n%2==0) median=(arr[n/2-1]+arr[n/2])/2.0;
//     else median=arr[n/2];
//     cout<<"Median="<<median<<endl;
//     return 0;
// }
/*
Output->
Enter n: 5
5 2 1 4 3
Median=3
*/


// Q35->implement your own String length and string reversal function? 
// String length and reverse (manual)
// #include<iostream>
// #include<cmath>
// using namespace std;
// int main() {
//     char str[100];
//     cout << "Enter string: ";
//     cin >> str;
//     int len=0;
//     while(str[len]!='\0') len++;
//     cout<<"Length="<<len<<endl;
//     cout<<"Reverse=";
//     for(int i=len-1;i>=0;i--) cout<<str[i];
//     cout<<endl;
//     return 0;
// }
/*
Output->
Enter string: HELLO
Length=5
Reverse=OLLEH
*/

