#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 5

typedef struct stack {
    int data[MAX_SIZE];
    int top;
} stack;

int isFull(stack *s);
void push(stack *s, int ele);
int isEmpty(stack *s);
int pop(stack *s);
int peak(stack *s);
void display(stack *s);

int main() {
    int choice, ele, ch;
    stack s1;
    s1.top = -1;

    do {
        printf("1.push\n2.pop\n3.peak\n4.isEmpty\n5.isFull\n6.display\n7.exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to Insert: ");
                scanf("%d", &ele);
                push(&s1, ele);
                break;

            case 2: {
                int x1 = pop(&s1);
                if (x1 != -1) {
                    printf("%d element is deleted\n", x1);
                } else {
                    exit(0);
                }
                break;
            }

            case 3: {
                int x2 = peak(&s1);
                if (x2 != -1) {
                    printf("%d is top element\n", x2);
                } else {
                    exit(0);
                }
                break;
            }

            case 4:
                if (isEmpty(&s1)) {
                    printf("Stack is Empty\n");
                } else {
                    printf("Stack is not empty\n");
                }
                break;

            case 5:
                if (isFull(&s1)) {
                    printf("Stack is Full\n");
                } else {
                    printf("Stack is not full\n");
                }
                break;

            case 6:
                display(&s1);
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice\n");
        }

        printf("Do you want to continue? (0 to continue & 1 to exit): ");
        scanf("%d", &ch);
        if (ch == 1) {
            break;
        }
    } while (1);
}

int isFull(stack *s){
    return s->top == MAX_SIZE-1;
}

void push(stack *s, int ele){
    if(! isFull(s)){
        s->top=s->top+1;
        s->data[s->top]=ele;
    }else{
        printf("stack is overflow");
    }
}

int isEmpty(stack *s){
    return s->top== -1;
}

int pop(stack *s){
    if(! isEmpty(s)){
        int x=s->data[s->top];
        s->top=s->top-1;
        return x;
    }else{
        printf("stack is underflow");
        return -1;
    }
}

int peak(stack *s){
    if(! isEmpty(s))
        return s->data[s->top];
    else
        return -1;   
}

void display(stack *s){
    for(int i=0; i<=s->top; i++){
        printf("%d ", s->data[i]);
    }
    printf("\n");

    // printf("Stack (top to bottom): ");
    // for (int i = s->top; i >= 0; i--) {
    //     printf("%d ", s->data[i]);
    // }
}


