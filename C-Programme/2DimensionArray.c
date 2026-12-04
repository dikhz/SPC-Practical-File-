/ #include<stdio.h>
// int main(){
//     int one[5]={12,13,14,14,16};
//     int two[2][3]={ {11,12,13},
//                     {21,22,23},
//                     {31,32,33}  };
//                    // printf("%d",two[1][2]);
// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         printf("[%d %d][%d] ",i,j,two[i][j]);
//     }
//     printf("\n");
// }

// }


// #include<stdio.h>
// int main(){
//     int two[10][10],r,c,i,j;
//     scanf("%d %d",&r,&c);
// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&two[i][j]);
//     }
// }

// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         printf("%d ",two[i][j]);
//     }
//     printf("\n");
// }

// }


//print sum of 2 arrays 
// #include<stdio.h>
// int main(){
//     int two[10][10],r,c,i,j,c1,r1,two1[10][10];
//     scanf("%d %d",&r,&c);
//     printf("========");
//     scanf("%d %d",&r1,&c1);
//     for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         scanf("%d",&two[i][j]);

//     }
// }

// printf("========");
//     for(i=0;i<r1;i++){
//     for( j=0;j<c1;j++){
//         scanf("%d",&two1[i][j]);
//     }
// }

// for(int i=0;i<r;i++){
//     for(int j=0;j<c;j++){
//         printf("%d ",two[i][j]);
//     }
//     printf("\n");
// }
// printf("========");

// for(int i=0;i<r1;i++){
//     for(int j=0;j<c1;j++){
//         printf("%d ",two1[i][j]);
//     }
//     printf("\n");
// }

// printf("========");

//         printf("%d ",two[i][j]+two1[i][j]);
    
//     printf("\n");
// }




//qs transpose 
// #include<stdio.h>
// int main(){
//     int twod[10][10],r,c,i,j;
//     int tran[10][10];
//     scanf("%d %d",&r,&c);
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&twod[i][j]);
//         }
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d ",twod[i][j]);
//         }
//         printf("\n");

// }
// printf("=========\n");
// // for(i=0;i<r;i++){
// //         for(j=0;j<c;j++){
// //             tran[i][j] = twod[i][j];
// //         }
// // }

// for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d ",twod[j][i]);
//         }
//         printf("\n");

// }
// }





//qs donot in matwix interchange 2 element
// #include<stdio.h>
// int main(){
//     int twod[10][10],r,c,i,j,temp;
//     int tran[10][10];
//     scanf("%d %d",&r,&c);
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&twod[i][j]);
//         }
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d ",twod[i][j]);
//         }
//         printf("\n");

// }
// printf("=========\n");
// for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             temp=twod[i][j];
//             twod[j][i]=twod[i][j];
//             twod[i][j]=temp;
//         }
// }

// for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d ",twod[i][j]);
//         }
//         printf("\n");

// }
// }


//qs max value of a row ;
// #include<stdio.h>
// int main(){
//     int twod[10][10],r,c,i,j,max=0;
    
//     scanf("%d %d",&r,&c);
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&twod[i][j]);
//         }
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d ",twod[i][j]);
//         }
//         printf("\n");
//      }
//      printf("=========\n");
//          for(i=0;i<r;i++){
//             max=twod[i][0];
//          for(j=1;j<c;j++){
//             if(twod[i][j]>max){
//                 max=twod[i][j];
//             }
//            }
//       printf("%d ",max);
// }
// }





//impppppppppp qs;
//rotating 1d array
// #include<stdio.h>
// int main(){
//     int n,i,temp;
//     scanf("%d",&n);
//     int first[n];
//     for(i=0;i<n;i++){
//        scanf("%d",&first[i]);
//     }
//     printf("=====");
//     for(i=0;i<n;i++){
//        printf("%d ",first[i]);
//     }
//     printf("\n");
//     for(i=0;i<n/2;i++){
//       temp=first[i];
//       first[i]=first[n-1-i];
//       first[n-1-i]=temp;

//     }

//  for(i=0;i<n;i++){
//        printf("%d ",first[i]);

//     }

 
// }


//rotating 2d array
// #include<stdio.h>
// int main(){
//     int r,c,i,j,k,r1,c1,r2,c2,temp;
//     scanf("%d %d",&r,&c);
//     int first[r][c];
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//            scanf("%d",&first[i][j]);
//         }    
//     }
//     printf("=====");
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//            printf("%d ",first[i][j]);
//         }
//         printf("\n");
//     }      
//     printf("\n");

//     int total=r*c;
//  for(k=0;k<total/2;k++){
//        r1=k/c;
//        c1=(k%c);
//        r2=(total-1-k)/c;
//        c2=(total-1-k)%c;
//        temp= first[r1][c1];
//        first[r1][c1] = first[r2][c2];
//        first[r2][c2]= temp; 
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//            printf("%d ",first[i][j]);
//         }
//        printf("\n");
//     }
//     return 0;
// }



//common elements present in 2 arrays;
// #include<stdio.h>
// int main(){
//     int i,j,r,c,found,x,y,repeat;
//     scanf("%d %d",&r,&c);
//     int array1[r][c],array2[r][c];
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&array1[r][c]);
//         }
//     }

//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&array2[r][c]);
//         }
//     }
    
//     for(i=0;i<r;i++){
//         for(j=0;j<r;j++){
//             found=0;
//             repeat=0;
//             for(x=0;x<r;x++){
//                 for(y=0;y<c;y++){
//                     if(array1[i][j]==array2[x][y]){
//                         found =1;
//                         printf("%d ",array1[i][j]);
//                     }
//                 }
//             }
//             for(x=0;x<i;x++){
//                 for(y=0;y<c;y++){
//                     if(array1[i][j]){
//                         repeat =1;
//                     }
//                 }
//             }
//         for(x=0;x<j;x++){
//             if(array1[x][y]==array2[i][j]){
//                repeat =1;
//             }
//         }
//         }
//     }
// }
      














