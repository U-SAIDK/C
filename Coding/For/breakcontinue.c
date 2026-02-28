// break and Continue
// break = Break out of a Loop(STOP)
// continue = Skip current cycle of a loop (SKIP)


// Break Ex -
#include<stdio.h>

int main(){

    for(int i = 0; i <= 10; i++){
        if (i == 4)
        {
            break;  // These will break the Loop once it reaches 4(0,1,2,3)
        
        }
        
        printf("%d\n", i);
        }
    return 0;
}

// continue -

#include<stdio.h>

int main(){

    for(int i = 0; i <= 10; i++){
        if (i == 4)
        {
            continue;;  // These will skip 4 as in the condition and print rest of the numbers
        
        }
        
        printf("%d\n", i);
        }
    return 0;
}