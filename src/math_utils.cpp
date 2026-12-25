
int add(int a,int b)
{
  return a+b;
}
double calculateSum(const double samples[], int size)
{
  double sumValue=0;
  for(int i=0;i<size;i++){
    sumValue+=samples[i];
  }
  return sumValue;
}
double calculateAverage(const double samples[], int size)
{
double averageValue=calculateSum(samples,size)/size;
return averageValue;
}