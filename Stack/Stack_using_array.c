#include<stdio.h>
#include<stdlib.h>
// static stack using arrays

typedef struct stack{
   int size; // max_size of stack
   int *arr; // array ptr
   int top; // index of the top most element
} stack;

stack* createStack(int size){
    stack *st = (stack *) malloc(sizeof(stack));
    st->size = size;
    st->arr = (int *)malloc(size*sizeof(int));
    st->top = -1; // assuming -1 for empty stack
}

void push(stack *st, int val){
    if(st->top == st->size -1){
        //stack full
        printf("Stack Overflow!!\n");
    }

    st->top++;
    st->arr[st->top] = val;
}

int pop(stack *st){
    if(st->top == -1){
        printf("Stack Underflow!!\n");
        return -1;
    }

    int val = st->arr[st->top];
    st->top--;
    return val;
}

int top(stack *st){
    if(st->top==-1){
        printf("Stack is empty!!\n");
        return -1;
    }

    return st->arr[st->top];
}


int isEmpty(stack *st){
    if(st->top==-1){
        return 1;
    }
    return 0;
}

int makeEmpty(stack *st){
    free(st->arr);
    free(st);
}

int main(){
    stack *st = createStack(100);
    push(st, 5);
    push(st, 10);
    push(st, 15);
    push(st, 20);
    pop(st);
    printf("%d\n",st->top);   
    while(st->top!=-1){
        printf("%d ", pop(st));
    }
    printf("\n");
    
}
