long fact(int n) {
  // Write your code here
    long fact =1;
    for(int i = 1; i <= n; i++){
        fact = fact * i;
    }
    return fact;
}
int main()
{
   int n;
   scanf("%d",&n);
   printf("%ld", fact(n));
}
