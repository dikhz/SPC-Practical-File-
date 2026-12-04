// #include<stdio.h>
// void namaste();
// void bonjour();

// int main(){
//     printf("enter f for French and i for indian;");
//         char ch;

//     scanf("%c",&ch);

//     // if(ch == "i") {
//     //     namaste();
//     // }else{
//     //     bonjour();
//     // }
//     namaste();
//     return 0;
// }
// void namaste() {
//     printf("Namaste\n");
//     bonjour();
// }
// void bonjour() {
//     printf("Bonjour\n");
// }



 
// #include<stdio.h>
// int sum(int a,int b);

// int main(){
//     int a,b;
//     printf("enter first no.");
//     scanf("%d",&a);
//     printf("enter second no.");
//     scanf("%d",&b);                               
    
// int s =sum(a,b);
// printf("sum is %d",s);
//     return 0;
// }
// int sum(int a,int b){
//     return a+b;
// }




// #include<stdio.h>
// void printtable(int n);

// int main(){                                                
//     int n;
//     printf("enter no.");
//     scanf("%d",&n);

//       printtable(n);               //argument/actual parameter
//     return 0;
// }
// void printtable(int n) {           // parameter/formal parameter
//     for(int i=1;i<=10;i++){
//         printf("%d\n",i*n);
//     }
// }




// #include<stdio.h>
// void calculateprice(float value);
// int main() {
//     float value = 100.0;
//     calculateprice(value);                                      
//     printf("value is %f",value);
//     return 0;
// }
// void calculateprice(float value) {
//     value = value + (0.18 * value);
//     printf("final price is %f",value);
// }

// #include<stdio.h>
// #include<math.h>
// int main(){
//     int n = 4;
//     printf("%f",pow(n ,2));
//     return 0;
// }


// //qs print area od circle rectangle, square
// #include<stdio.h>
// #include<math.h>
// float squarearea(float side);
// float circlearea(float rad);
// float rectanglearea(float l,float b);

// int main(){                                                  
//  float side = 4;
// float rad = 4;
// float l = 4;
// float b = 4;

// //printf("area of rectangle: %f",rectanglearea(l,b));
// //printf("area of rectangle: %f",squarearea(side));
// printf("area of rectangle: %f",circlearea(rad));
// return 0;
// }

// float squarearea(float side){
//     return side*side;
// }
// float circlearea(float rad){
//     return 3.14*rad*rad;
// }
// float rectanglearea(float l,float b){
//     return l*b;
// }




// // recursion;
// // print hello world 5 time
// #include<stdio.h>
// void printHW(int count);

// int main(){
//     printHW(5);
// return 0;
// }
// void printHW(int count){
//     if(count == 0){
//     return;
// }
// printf("Hello World\n");
// printHW(count-1);
// }





// sum of n natural number

// #include<stdio.h>
// #include<math.h>
// int sum(int n);

// int main(){
//     printf("sum is:%d",sum(5));
//     return 0;
// }
// int sum(int n){
//     if(n == 1){
//         return 1;
//     }    
//     int sumN_1 = sum(n-1);
//     int sumN = sumN_1 + n;
//     return sumN;
// }




// #include<stdio.h>
// #include<math.h>
// int fact(n);

// int main(){                                                 
//     printf("Factroial is:%d",fact(4));
//     return 0;
// }
// int fact(n){
//     if(n == 1){
//         return 1;
//     }
//     int factn_1 = fact(n-1);
//     int factn = factn_1 * n;
//     return factn;
//     }





// #include<stdio.h>
// #include<math.h>
// float temp(float c);

// int main(){
//     float far = temp(0);
//     printf("%f",far);
//     return 0;
// }
// float temp(float c){
//     float far = c * (9/5) + 32;
//     return far;
//  }




// calculate percent of 3 subject
// #include<stdio.h>
// #include<math.h>
// int percent(int sci, int math,int san);

// int main(){
//     int sci = 99;
//     int math = 99;
//     int san = 89;
//     printf("percentage is : %d",percent(sci,math,san));
//     return 0;
// }
// int percent(int sci,int math,int san){
// return ((sci + math+san)/3);
//  }





// qs print fibonachi number
// #include<stdio.h>
// #include<math.h>
// int fab(int n);

// int main(){
//     printf("fibnachi is %d",fab(4));
                                             
//     return 0;                                       
// }
// int fab(int n){
//         if(n == 0){
//             return 0;
//         }
//         if(n == 1){
//         return 1;
//         }
//     int fabn_1 =  fab(n-1);
//     int fabn_2 =  fab(n-2);
//     int fabn = fabn_1 + fabn_2;
//     return (fabn);
//  }



//  same qs by loop 
// #include<stdio.h>
// int fab(int n);
// int main(){
//     printf("enter fabonnachi %d",fab(2));
//     return 0;
// }

//     int fab(int n){                                           //NIN
//         int first = 0;
//         int second = 1;
//         int next;
//         if (n==0){
//             return first;
//         }
//     for (int i=2;i<=n;i++){
//         next = first + second;
//         first = second ;
//         second = next;
//     }
//     return second;
//     }


// //1 qs find sum of digit of a number
// #include<stdio.h>
// int sum(n);
// int main(){
//    printf("sum is: %d",sum(1234));
// }
// int sum(n){
//     int a = n%10;
//     int b = (n/10)%10;
//     int c= (n/100)%10;
//     int d = (n/1000)%10;
//     return(a+b+c+d);
// }





// //2 qs find out square root of a function.......
// #include<stdio.h>
// int sqroot(n^2);
// int main(){

//     return 0;
// }
// int sqroot(n^2){
//     printf("sqroot is %d",n);

// }



// 3qs  write a function to print hot or cold depends on what user enters
// #include<stdio.h>
// void temp(int n);
// int main(){
//     int n;
//     printf("Enter temp");
//     scanf("%d",&n);
//    temp(n);
// }
// void temp(int n){
//     if(n>=30){
//         printf("hot");
//     }
//     else{
//         printf("cold");
//     }
// }





