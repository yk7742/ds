#include <stdio.h>
#define MAX 5

int main() {
    int stack[MAX], top=-1, choice, x, i;
    while(1) {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\n");
        scanf("%d",&choice);
        switch(choice) {
            case 1:
                if(top==MAX-1) printf("Overflow\n");
                else { printf("Enter value: "); scanf("%d",&x); stack[++top]=x; }
                break;
            case 2:
                if(top==-1) printf("Underflow\n");
                else printf("Popped: %d\n",stack[top--]);
                break;
            case 3:
                if(top==-1) printf("Stack empty\n");
                else { printf("Stack: "); for(i=top;i>=0;i--) printf("%d ",stack[i]); printf("\n"); }
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}