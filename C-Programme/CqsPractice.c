
/ 1 check triangle
// #include<stdio.h>
// int main(){
//     int a,b,c;
//     scanf("%d %d %d",&a,&b,&c);
//     if(a+b>c && b+c>a && a+c>b){
//          if(a==b && b==c && c==a){
//             printf("Equilateral Triangle");
//          }
//          else if(a!=b && b!=c && c!=a){
//             printf("Scalene Triangle ");
//          }
//          else{
//             printf("Isoceles Triangle");
//          }
//     }
//     else{
//         printf("Invalid Triangle");
//     }
// }



//2check leap year 
// #include<stdio.h>
// int main(){
//    int n;
//    scanf("%d",&n);
   // if(n%400==0 || (n%4==0 && n%100!=0)){
   //    printf("Leap year");
   // }
   // else{
   //     printf(" Not Leap year");

   // }
// }


//3 grades
// #include<stdio.h>
// int main(){
//    int n;
//    scanf("%d",&n);
//    if(n<=100 && n>=0){
//       if(n>=90){
//           printf("Grade A");
//       }
//      else if(n>=80){
//           printf("Grade B");
//       }
//       else if(n>=70){
//           printf("Grade C");
//       }
//       else if(n>=60){
//           printf("Grade D");
//       }
//       else if(n>=40){
//           printf("Grade E");
//       }
//       else if(n>=0){
//           printf("Fail");
//       }
//    }
//    else{
//        printf("Invalid marks");

//    }
// }

//4 valid date

// #include <stdio.h>
// int main() {
//     int day, month, year;

//     scanf("%d %d %d", &day, &month, &year);

//     int maxDays = 0;

//     if (month < 1 || month > 12 || day < 1 || year < 1) {
//         printf("Invalid Date");
//     }
//     else {
//         if (month == 2) {
//             if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
//                 maxDays = 29;
//             }
//             else {
//                 maxDays = 28;
//             }
//         }
//         else if (month == 4 || month == 6 || month == 9 || month == 11) {
//             maxDays = 30;
//         }
//         else {
//             maxDays = 31;
//         }
//         if (day <= maxDays) {
//             printf("Valid Date");
//         }
//         else {
//             printf("Invalid Date");
//         }
//     }
//     return 0;
// }

//qs 5  electricity bill
//
// #include<stdio.h>
// int main(){
//    int n,total;
//    scanf("%d",&n);
//    if(n>=0){
//      if( n<=100){
//     total=n*2;
//    }
//    else if( n<=200){
//     total=200+(n-100)*3;
//    }
//     else{
//     total=500+(n-200)*5;
//    }
//    }
//    else{
//       printf("Invalid units");
//    }
//    printf("%d",total);

// }



//qs  determine if it is upper,loweralphabet,digit , special character
// #include<stdio.h>
// #include<ctype.h>
// int main(){
//     char n;
// scanf(" %c",&n);
//  if(isupper(n)){
//   printf("upperCase");
//  }
//  else if(islower(n)){
//   printf("LowerCase");
//  }
//  else if(isdigit(n)){
//   printf("Number");
//  }
//  else{
//   printf("Special character");
//  }

// return 0;
// }


// qs 6; determine acute , obtuse, right ,
// #include<stdio.h>
// int main(){
//   int a,b,c;
//   scanf("%d %d %d",&a,&b,&c);
//   if(a+b>=c && c+b>=a && a+c>=b && a>0 && b>0 && c>0 ){
//     if((a*a + b*b == c*c) || ( c*c + b*b == a*a) || ( a*a + c*c == b*b)){
//       printf("Right angled");
//     }
//     else if((a*a + b*b >= c*c) && (c*c + b*b >= a*a) && (a*a + c*c >= b*b)){
//         printf("Acute");
//     }
//     else{
//         printf("Obtuse");
//     }

//   }
//   else {
//         printf("Invalid triangle\n");
//     }
//   return 0;
// }


//7 tax 
// #include<stdio.h>
// int main(){
//      double n, tax;
//      scanf("%lf",&n);
//      if(n>=0){
//        if(n<400000){
//       printf("No tax");
//      }
//      else if(n<=800000){
//        tax=(n-400000)*0.05;
//      }
//      else if(n<=1200000){
//        tax=(400000*0.05)+(n-800000)*0.1;
//      }
//      else if(n<=1600000){
//        tax=(400000*0.05)+(400000*0.1)+(n-1200000)*0.15;
//      }
//      else if(n<=2000000){
//        tax=(400000*0.05)+(400000*0.1)+(400000*0.15)+(n-1600000)*0.20;
//      }
//      else if(n<=2400000){
//        tax=(400000*0.05)+(400000*0.1)+(400000*0.15)+(400000*0.20)+(n-2000000)*0.25;
//      }
//      else{
//        tax=(400000*0.05)+(400000*0.1)+(400000*0.15)+(400000*0.20)+(400000*0.25)+(n-2400000)*0.30;
//      }

//      }
//     else{
//       printf("Invalid amount ");
//     }
//   printf("%.2lf",tax);
//    }



//9 date difference
// #include<stdio.h>
// int main(){
//   int d1,m1,y1,d,m,y,date, month,year;
//   scanf("%d %d %d %d %d %d",&d,&m,&y,&d1,&m1,&y1);
//   if(y>=1 && y1>=1 ){
//     if((m==1 && m==3 && m==5 && m==7 &&  m==8 && m==10 && m==12 && d>=31) || (m1==1 && m1==3 && m1==5 && m1==7 &&  m1==8 && m1==10 && m1==12 && d1>=31) || (m==4 && m==6 && m==9 && m==11 && d>=30) || (m1==4 && m1==6 && m1==9 && m1==11  && d1>=30) || (m==2 &&( y%400==0 || (y%100!=0 && y%4==0)) && d>=29) || ){
//       date = d-d1 ;
     
//     }  
//   }
// }



//qs10 
// #include<stdio.h>
// #include<math.h>
// int main(){
//  double a,b,c;
//   scanf("%lf %lf %lf",&a,&b,&c);
//   double d = b*b-(4*a*c);
  
 
//   if(a!=0){
//      if(d==0){
//       float x=(-b + (sqrt(d)))/(2*a);
//      printf("real and equal roots = %.2f",x);
//      }
//     else if(d>0){
//       float x=(-b + (sqrt(d)))/(2*a);
//        float y=(-b - (sqrt(d)))/(2*a);
//      printf("real and distinct roots = %.2f %.2f",x,y);
//      }
//      else{
//       float x=(-b + (sqrt(-d)))/(2*a);
//        float y=(-b - (sqrt(-d)))/(2*a);
//      printf("complex roots %.2f %.2f",x,y);
//      }

//   }
//   else{
//     printf("Invalid equation");
//   }
// }



//qs 11 add date  ;
// #include<stdio.h>
// int main(){

//   int y,d,m,maxday,n,remaining;
//   scanf("%d %d %d",&d,&m,&y);
//   scanf("%d",&n);


//   if(y>0 && m>0 && m<=12 && d>=1 && n>=1 ){
    
//      if(m==1 || m==3 || m==5 || m==7 ||  m==8 || m==10 || m==12){
//          maxday=31;
//       }
//      else if(m==4 || m==6 || m==9 || m==11){
//         maxday=30;
//       }
//        else if(m==2){
//          if(y%400==0 || (y%100!=0 && y%4==0)){
//             maxday=29;
//         }
//           else{
//            maxday=28;
//         }
//       }

//     if(d > maxday){
//        printf("Invalid date");
//     }

//     remaining = maxday - d;
//     if(n <= remaining){
//     d = d + n;
//     }
//     else{
//     d = n - remaining;
//     m = m + 1;
//    }
//    if(m>12){
//     m=1;
//     y=y+1;
//    }

// }
// else{
//   printf("Invalid date");
// }
//   printf("%d %d %d",d,m, y);
// }



//same qs 

// #include <stdio.h>

// int main() {
//     int y, d, m, maxday, n, remaining;

//     scanf("%d %d %d", &d, &m, &y);
//     scanf("%d", &n);

//     // Validate basic input
//     if (y <= 0 || m < 1 || m > 12 || d < 1 || n < 1) {
//         printf("Invalid date");
//         return 0;
//     }

//     // Find maximum days in the given month
//     if (m == 1 || m == 3 || m == 5 || m == 7 ||
//         m == 8 || m == 10 || m == 12) {
//         maxday = 31;
//     }
//     else if (m == 4 || m == 6 || m == 9 || m == 11) {
//         maxday = 30;
//     }
//     else {
//         if (y % 400 == 0 || (y % 100 != 0 && y % 4 == 0))
//             maxday = 29;
//         else
//             maxday = 28;
//     }

//     // Validate original day
//     if (d > maxday) {
//         printf("Invalid date");
//         return 0;
//     }

//     // Add offset days
//     while (n > 0) {

//         remaining = maxday - d;

//         if (n <= remaining) {
//             d = d + n;
//             n = 0;
//         }
//         else {
//             n = n - remaining - 1;
//             d = 1;

//             m++;

//             if (m > 12) {
//                 m = 1;
//                 y++;
//             }

//             // Find days in the new month
//             if (m == 1 || m == 3 || m == 5 || m == 7 ||
//                 m == 8 || m == 10 || m == 12) {
//                 maxday = 31;
//             }
//             else if (m == 4 || m == 6 || m == 9 || m == 11) {
//                 maxday = 30;
//             }
//             else {
//                 if (y % 400 == 0 || (y % 100 != 0 && y % 4 == 0))
//                     maxday = 29;
//                 else
//                     maxday = 28;
//             }
//         }
//     }

//     printf("%d %d %d", d, m, y);

//     return 0;
// }


//qs 12 
// #include<stdio.h>
// int main(){
//   int marks , atten , income , schlor;
//   scanf("%d %d %d",&marks,&atten,&income);
//   if(marks<40){
//     printf("Not eligible , Failed");
//   }
//   else if(atten<75){
//     printf("Not eligible , Low attendence");
//   }
//   else if(marks>=90 && income<=300000){
//     printf("Full scahlorship");
//   }
//   else if(marks>=80 && income<=500000){
//       printf("half scahlorship");
//   }
//   else if(marks>=85){
//       printf("Merit scahlorship");
//   }
//   else{
//     printf("No scahlorship");
//   }

// }




//topic3333333333

// qs1 count digit
// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//     int n, count=0;
//     scanf("%d",&n);

//     if(n<0){
//         n=abs(n);
//     }

//     if(n==0){
//         count=1;
//     }
//     else{
//         while(n!=0){
//             n=n/10;
//             count++;
//         }
//     }

//     printf("%d",count);
//     return 0;
// }



































