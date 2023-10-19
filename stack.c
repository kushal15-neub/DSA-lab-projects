#include <stdio.h>
#include <stdlib.h>

int head = -1;
int stack[5];

void push(int data)
{
  int size = sizeof(stack) / sizeof(stack[0]);

  if (head == size - 1)
  {
    printf("stack overflow\n");
    return;
  }
  head = head + 1;
  stack[head] = data;
}

int pop()
{
  if (head == -1)
  {
    printf("stack underflow\n");
    exit(1);
  }
  int deleted_data = stack[head];
  head = head - 1;
  return deleted_data;
}

void print()
{
  for (int i = head; i > 0; i--)
  {
    printf("element of stack =%d\n", stack[i]);
  }
}

int main()
{
  push(10);
  push(20);
  push(50);
  pop();

  print();

  return 0;
}
