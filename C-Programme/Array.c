// #include<stdio.h>
// int main(){
    
//     int price[3];
//     printf("enter 3 price :");
//     scanf("%d",&price[0]);
//     scanf("%d",&price[1]);
//     scanf("%d",&price[2]);        
  
     
//     printf("1 :%.2f\n",price[0]+(price[0]*0.18));
//     printf("2 :%.2f\n",price[1]+(price[1]*0.18));
//     printf("3 :%.2f\n",price[2]+(price[2]*0.18));
//     return 0;
// }



// #include<stdio.h>
// int main(){
//     float price = 100.0;
//     float *ptr = &price;
//     printf("%d\n",ptr);
//     ptr++;
//     printf("%d",ptr);
//     return 0;
// }



// #include<stdio.h>
// int main(){
//     int aadhar[5];
//     int *ptr = &aadhar[0];
//     for( int i=0;i<5;i++){
//         printf("%d INDEX : ",i);
//         scanf("%d",&aadhar[i]);
//     }
//     for(int i=0;i<5;i++){
//         printf("%d INDEX = %d\n",i,aadhar[i]);
//     }
// }




// print number 1 to 6
// #include<stdio.h>
// void printno(int arr[],int n);

// int main(){
//     int arr[] = {1,2,3,4,5,6};
//     printno(arr,6);
//     return 0;
// }

// void printno(int arr[],int n){
//     for(int i=0; i<n ; i++){
//         printf("%d \t",arr[i]);
//     }

// }


// #include<stdio.h>
// int main(){
//     int a[2][3];
//     a[0][0] = 90;
//     a[0][1] = 56;
//     a[0][2] = 89;

//     a[0][0] = 90;
//     a[1][1] = 76;
//     a[1][2] = 560;
 
//     printf("%d",a[0][1]);
//     return 0;

// }




// wafunction to count the odd no in an arrey;
// #include<stdio.h>
// int countodd(int arr[],int n);

// int main(){
//     int arr[] = {1,2,3,4,5,6,7,8,9};
//     printf("%d",countodd(arr,9));

//     return 0;
// }

// int  countodd(int arr[],int n){
//     int count =0;
//     for(int i=0 ; i<n ; i++){
//         if(arr[i] %2 != 0){
//             count++;
//         }
//     }
//     return count;
// }



// #include<stdio.h>
// int reverse(int arr[],int n);
// void printarr(int arr[],int n);

// int main(){
//     int arr[] = {1,2,3,4,5};
//     reverse(arr,5);
//     printarr(arr,5);
//     return 0;
// }
// void printarr(int arr[],int n){
//     for(int i=0 ; i<n ; i++){
//         printf("%d\t",arr[i]);
//         }
//     }
//     int reverse(int arr[],int n){
//     for(int i=0; i<n/2;i++){
//        int firstval = arr[i];
//        int  secondval = arr[n-i-1];
//         arr[i] = secondval;
//         arr[n-i-1] = firstval;
// }
//     }




// print first n fabinocci number,
// #include<stdio.h>
// int main(){
//     int n;
//     printf(" enter n:");
//     scanf("%d",&n);

//     int feb[n];
//     feb[0] = 0;
//     feb[1] = 1;


//     for(int i = 2 ; i<n; i++){
//     feb[i] = feb[i-1] + feb[i-2];
//     printf("%d\t",feb[i]);
//     }

// }




// qs create a 2d array to print table of 2&3;
// #include<stdio.h>
// void storetable(int arr[][], int n , int m , int number);
// int main(){
//    int tables[2][10];
//    storetable(tables,0,10,2);
//    storetable(tables,1,10,3);

//    for(int i=0;i<10 ; i++){
//       printf("%d\t",tables[0][i]);
//    }
//    for(int i=0;i<10 ; i++){
//       printf("%d\t",tables[1][i]);
//    }
//    return 0;
//    }
//    void storetable(int arr[][10], int n , int m , int number){
//    for(int i=0;i<m; i++){
//       arr[n][i] = number * (i+1);
//    }
// }


// #include<stdio.h>
// int main(){
//     int array[10];
//     for(int i=0;i<10;i++){
//         scanf("%d",&array[i]);
//     }
//     for(int i=0;i<10;i++){
//         printf("%d ",array[i]);
//     }
// }



// qs 2 largest no in an array  ;
// #include<stdio.h>
// int larno(int arr[],int n);

// int main(){
//    int arr[] = {2,3,5,6456,8,987};
//    printf("%d",larno(arr,6));
//    return 0;
// }

//  int larno(int arr[],int n){
//     int larno=arr[0];
//     for(int i= 0;i<n;i++){
//         if(arr[i]>larno){
//             larno = arr[i];
//         }
//     } return larno;
       
//  }


// #include<stdio.h>
// void printnumbers(int arr[],int n);

// int main(){
//     int arr[]={1,2,3,4,5,6};

// }










