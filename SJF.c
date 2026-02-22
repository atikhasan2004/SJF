#include <stdio.h>
int main ()
{
    int n,i,j;
    printf ("Enter the number of process: ");
    scanf ("%d",&n);
    int pid[n],burst[n];
    int waiting[n],turnaround[n];
    for (i=0;i<n;i++)
    {
        //pid[i]=i+1;
        printf("Enter the Burst Time of p%d: ",i+1);
        scanf("%d",&burst[i]);
    }
    for(i=0;i<n-1;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(burst[i]>burst[j])
            {
                int temp = burst[i];
                burst[i] = burst[j];
                burst[j] = temp;
                temp = pid[i];
                pid[i] = pid[j];
                pid[j] = temp;
            }
        }
    }
    waiting[0]=0;
    for(i=1;i<n;i++)
    {
        waiting[i] = waiting[i-1]+burst[i-1];
    }
    for(i=0;i<n;i++)
    {
        turnaround[i] = waiting[i]+burst[i];
    }
    float total_waiting =0 , total_turnaround =0;
    for(i=0;i<n;i++)
    {
        total_waiting += waiting[i];
        total_turnaround += turnaround[i];
    }
    float avg_waiting = total_waiting / n;
    float avg_turnaround = total_turnaround / n;
    printf("\nProcess_ID \t Burst_Time \t Waiting_Time \t Turnaround_Time\n");
    for(i=0;i<n;i++)
    {
        printf("P%d \t %d \t %d \t %d\n",i+1,burst[i],waiting[i],turnaround[i]);
    }
    printf("\nAverage waiting time : %.2f",avg_waiting);
    printf("\nAverage turnaround time : %.2f",avg_turnaround);
    return 0;
}
