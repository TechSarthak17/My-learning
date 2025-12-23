// #include <stdio.h>

// T(n){

//     if (n>0){
//         T(n-1);
//         printf("%d",n);
    
//     }

// }

// int main() {
//     T(3);
// }


#include <stdio.h>

int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if(n % 2 == 0){
        printf("Even number");
    }else{
        printf("Odd number");
    }

    return 0;
}
