#include<stdio.h>
#include<stdlib.h>
typedef struct 
{
    char id[10];
    int age;
    int order;
}patient;
//const void*就是能指向任意类型、但不能通过它修改指向内容的通用指针，既让qsort的比较函数适配所有数据类型，又保证了数据的只读安全性
int comparelder(const void* a,const void* b){
    patient* p1=(patient*) a;
    patient* p2=(patient*) b;//强制转换无类型变量，为结构体类型变量，才可以调用内部的进行比较
    if (p1->age!=p2->age)
    {
        return p2->age-p1->age;//年龄降序，大的排前面,所以是p2-p1
    }else{
        return p1->order-p2->order;//小的排前面
    }
    
}
int main(){
    int n;
    scanf("%d",&n);
    patient all[100];
    patient elder[100];
    patient noelder[100];
    int inxel=0,noelinx=0;
    for (int i = 0; i < n; i++)
    {
        scanf("%s %d",all[i].id,&all[i].age);
        all[i].order=i;
        if (all[i].age>=60)
        {
            elder[inxel++]=all[i];
        }else{
            noelder[noelinx++]=all[i];
        }
        
    }
    /*qsort是 C 语言标准库中<stdlib.h>里的快速排序函数，可以对任意类型的数组进行排序
    void qsort(void *base, size_t nitems, size_t size, int (*compar)(const void *, const void *));
    参数：待排序数组的首地址；数组中元素的个数；数组中单个元素的字节大小（你这里是sizeof(Patient)，即结构体占的字节数
    最后是排序规则，即compare
   
    把函数的地址传给qsort，让qsort内部根据排序需求，自行调用该函数并传递待比较的元素地址作为参数，而非程序员手动传参。
        
返回负数：第一个参数排在第二个参数前面；
返回正数：第一个参数排在第二个参数后面；
返回 0：两个元素顺序不变。*/
    //只传函数名，不带参数，是传函数指针的意思。传参数，才是调用的意思
    qsort(elder,inxel,sizeof(patient),comparelder);
    for (int i = 0; i < inxel; i++)
    {
        printf("%s\n",elder[i].id);
    }
    for (int i = 0; i < noelinx; i++)
    {
        printf("%s\n",noelder[i].id);
    }
    return 0;
    
    
}
