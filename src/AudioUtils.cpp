double calculateMax(double a, double b, double c){
 double temp[]={a,b,c};
 double tem=a;
 for(int t=0;t<sizeof(temp)/sizeof(temp[0]);t++){
if(tem<temp[t]){
 tem=temp[t];
}
 } 
 return tem;
}
double calculateMax1(const double samples[], int size){
double maxValue=samples[0];
for(int i=1;i<size;i++){
if(maxValue<samples[i]){
    maxValue=samples[i];
}
}

  
 return maxValue;
}