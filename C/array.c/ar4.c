 #include<stdio.h>
 int main(){
 int a,b;

 printf("Enter the rows and column : ");
 scanf("%d %d",&a, &b);
 
 int ar1[a][b];
 int ar2[a][b];
 int result[a][b];
 
 printf("Enter matrix 1 :");
 for(int i = 0; i < a; i++){
 	for(int j = 0; j < b; j++){
 	scanf("%d", &ar1[i][j]);
 	}
 }
 printf("Enter matrix 2 :");
 for(int i = 0; i < a; i++){
 	for(int j = 0; j < b; j++){
 	scanf("%d", &ar2[i][j]);
 	}
 }
 
 printf("\n");
 
 for(int i = 0; i < a; i++) {
        for(int j = 0; j < b; j++) {
            result[i][j] = 0;
        }
    }

    for(int i = 0; i < a; i++) {
        for(int j = 0; j < b; j++) {
            for(int k = 0; k < b; k++) {
                result[i][j] += ar1[i][k] * ar2[k][j];
            }
        }
    }

    printf("Result:\n");

    for(int i = 0; i < a; i++) {
        for(int j = 0; j < b; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
  
