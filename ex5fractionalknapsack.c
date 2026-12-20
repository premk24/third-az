#include <stdio.h>
struct object{
    float weight;
    float profit;
    float pwi;
};
float greedy(struct object s[],int n,float m){
    float p=0;
    for(int i=0;i<n;i++){
        s[i].pwi=s[i].profit/s[i].weight;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(s[i].pwi<s[j].pwi){
                struct object temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(m==0){
            break;
        }else if(m>0 && s[i].weight<=m){
            m=m-s[i].weight;
            p=p+s[i].profit;
        }else{
            p=p+s[i].profit*(m/s[i].weight);
            m=0;
        }
    }
    return p;
}
int main(){
    int n;
    float m;
    printf("enter no. of elements in array ");
    scanf("%d",&n);
    struct object s[n];
    printf("enter elements of  weight ");
    for(int i=0;i<n;i++){
        scanf("%f",&s[i].weight);
    }
    printf("enter elements of profit ");
    for(int i=0;i<n;i++){
        scanf("%f",&s[i].profit);
    }
    printf("enter weight of knapsack ");
    scanf("%f",&m);

    float p=greedy(s,n,m);
    printf("total profit is %.2f",p);
    return 0;
}