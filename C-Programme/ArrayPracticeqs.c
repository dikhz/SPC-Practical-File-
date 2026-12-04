//how to declare an array, access elements, modify elements, print them, and calculate the number of elements.
// #include<stdio.h>
// int main(){
//   // int myarray[5];
//    int myarray1[]={1,2,3,4,5};
//    printf("%d\n",myarray1[1]); //accesing an array element
//    myarray1[1]=1234;            //changing the array element 
//    printf("%d\n",myarray1[1]);  //'''
//    for(int i=0;i<5;i++){         //printing th complete array.
//     printf("%d ",myarray1[i]);   
//    }
//     printf("\n%d\n",sizeof(myarray1[0]));      //size of array in bytes of 1 element 
//     printf("%d\n",sizeof(myarray1));           // size of all element in array .
// printf("%d",sizeof(myarray1)/sizeof(myarray1[0]));   // dividing both

//     return 0;
// }




//max value and sum of number
// #include<stdio.h>
// int main(){
//     int n=5,array[100],sum=0,max=0;
//     for(int i=0;i<5;i++){
//         scanf("%d",&array[i]);
//         sum=sum+array[i];
//         if(max<array[i]){
//             max=array[i];
//         }
//     }
//     printf("%d\n",sum);
//     printf("%d",max);
// }





//insert a no.
//input 
//5
//10 20 30 40 50
//99 2
// #include <stdio.h>
// int main() {
//     int n, array[6], pos, no, i, j;
//     scanf("%d", &n);
//     for (i = 0; i < n; i++) {
//         scanf("%d", &array[i]);
//     }
//     scanf("%d %d", &no, &pos);


//     // Shift elements to the right
//     for (j = n; j > pos; j--) {
//         array[j] = array[j - 1];
//     }

//     // Insert the number
//     array[pos] = no;

//     // Print updated array
//     for (i = 0; i <= n; i++) {
//         printf("%d ", array[i]);
//     }

//     return 0;
// }






//ascending order  number;
// #include<stdio.h>
// int main(){
//     int i , j,n,temp;
//     scanf("%d",&n);
//     int array[n];
//     for(i=0;i<n;i++){
//         scanf(" %d",&array[i]);
//         printf("%d ",array[i]);
//     }

//     for(i=0;i<n;i++){
//         for(j=i+1;j<n;j++){
//             if( array[i]>array[j]){
//                 temp=array[i];
//                 array[i]=array[j];
//                 array[j]=temp;
//             }
        
//     }
//     }
//     printf("\n");
//    for(i=0;i<n;i++){
//         printf("%d ",array[i]);
//     }

// }







//input N characters into an array, display the original array, sort the characters in ascending order, and display the sorted array.
// input 5
//d a e b c

// #include<stdio.h>
// int main(){
//      int n,i,j,temp;
//      scanf("%d",&n);
//      char array[n];
//      for(i=0;i<n;i++){
//        scanf(" %c",&array[i]);
//      }
//      for(i=0;i<n;i++){
//       printf("%c ",array[i]);
//      }

//      printf("\n");

//      for(i=0;i<n;i++){
//       for(j=0;j<n;j++){
//         if(array[i]<array[j]){
//           temp=array[i];
//           array[i]=array[j];
//           array[j]=temp;
//         }
//       }
//      }
//     for(i=0;i<n;i++){
//       printf("%c ",array[i]);
//     }
// }





//largest character
// #include<stdio.h>
// int main(){
//     int i,j,n;
//     scanf("%d",&n);
//     char array[n];
//     for(i=0;i<n;i++){
//       scanf(" %c",&array[i]);
//     }
//     for(i=0;i<n;i++){
//       printf("%c ",array[i]);
//     }
//      int max=array[0];
//     for(i=0;i<n;i++){
//         if(max<array[i]){
//           max=array[i];
//         }
//       }
//        printf("\n%c",max);   
// }



// printing a vowel
//input
// 5 
// a s d u i g e
// output a u i 

// #include<stdio.h>
// int main(){
//     int i ,j, n,count=0 ;
//     scanf("%d",&n);
//     char array[n];
//     for(i=0;i<n;i++){
//         scanf(" %c",&array[i]);
//          printf("%c ",array[i]);
//     }
    
//     printf("\n");
//     for(i=0;i<n;i++){
//       if(array[i]=='a'||array[i]=='e'||array[i]=='i'||array[i]=='o'||array[i]=='u'){
//            printf("%c",array[i]);
//       }
//     }
     
// }








