#include <stdio.h>
int main()
{
    int ret=1;
   while(ret==1)
   { 
    int a=0;
    printf("输入1进入成绩批量统计\n");
    printf("输入2进入个人成绩等级评估\n");
    printf("输入0退出程序\n");
    scanf("%d",&a);
    
    switch(a)
    {
        case 1:
        {
        printf("请输入学生人数\n");
        int num1=0;
        scanf("%d",&num1);
        if(num1<=0)
        {
            printf("学生人数输入错误，请重新输入\n");
            break;
        }
        int grades[num1];
        for(int i=0;i<num1;i++)
        {
            printf("请输入第%d个学生成绩\n",i+1);
            scanf("%d",&grades[i]);
        }
       
        {
            printf("学生人数输入错误，请重新输入\n");
            break;
        }
        
        for(int i=0;i<num1;i++)
        {
            if(grades
            [i]<0||grades[i]>100)
            {
                printf("成绩输入错误，请重新输入\n");
                i--;
            }
        }
        int sum=0;
        for(int i=0;i<num1;i++)
        {
            sum+=grades[i];
        }
        double average=1.0*sum/num1;
        int max,min;
        max=min=grades[0];
        for(int i=1;i<num1;i++)
        {
            if(grades[i]>max)
            {
                max=grades[i];
            }
            if(grades[i]<min)
            {
                min=grades[i];
            }
        }
        int cnt=0;
        for(int i=0;i<num1;i++)
        {
            if(grades[i]>=60)
            {
                cnt++;
            }
        }
        printf("总成绩为%d\n",sum);
        printf("平均成绩为%.2f\n",average);
        printf("最高成绩为%d\n",max);   
        printf("最低成绩为%d\n",min);
        printf("及格人数为%d\n",cnt);



        break;}
        case 2:
        {
        printf("请输入你的成绩\n");
        int grade;
        scanf("%d",&grade);
        if(grade<0||grade>100)
        {
            printf("成绩输入错误，请重新输入\n");
            break;
        }
        if(grade>=90)
        {
            printf("你的成绩等级为优秀\n");
        }
        else if(grade>=80)
        {
            printf("你的成绩等级为良好\n");
        }
        else if(grade>=70)
        {
            printf("你的成绩等级为中等\n");
        }
        else if(grade>=60)
        {
            printf("你的成绩等级为及格\n");
        }
        else
        {
            printf("你的成绩等级为不及格\n");
        }


        break;
    }
        case 0:{
        printf("感谢使用，再见！\n");
        ret=0;
        break;}

        
        default:{
        printf("error\n");
        break;
        }
        
    }
    
}
    return 0;
}