#include<stdio.h>
#include"pgfplotinc.h"
#define N 20

void main(void) {
    p_proj_t proj;
    proj.file_name="proj.tex";
    pgf_init(&proj);

    double x[N], y1[N], y2[10];
    for(int i=0;i<N;i++){
        x[i]=0.1+i*0.1;
        y1[i]=(x[i]);
        y2[i]=1./(x[i]);
    }
    pgf_plot(&proj, x, y1, N);
    pgf_plot(&proj, x, y2, N);


    pgf_close(&proj);
}