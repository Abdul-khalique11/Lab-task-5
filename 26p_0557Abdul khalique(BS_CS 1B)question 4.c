#include<stdio.h>
void convert_time(int t_s, int *h, int *m, int *s);
void add_seconds(int *h, int *m, int *s, int extra);
int main(){
	int h,m,s,extra,t_s;
	printf("Enter seconds:");
	scanf("%d",&s);
	convert_time(t_s,&h,&m,&s);
	printf("Time = %02d:%02d:%02d\n",h,m,s);
   printf("Enter extra seconds:");
	scanf("%d",&extra);
	add_seconds(&h,&m,&s,extra);
   printf("New time = %02d:%02d:%02d\n",h,m,s);
    return 0;
}

void convert_time(int t_s, int *h, int *m, int *s){
	*h=t_s/3600;
	*m=(t_s%3600)/60;
	*s=t_s%60;
}
void add_seconds(int *h, int *m, int *s, int extra){
	int t_s;
    t_s=(*h*3600)+(*m*60)+*s+extra;
    	convert_time(t_s,h,m,s);

}
