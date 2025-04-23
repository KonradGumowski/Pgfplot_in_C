#include<stdio.h>

typedef struct {
    int n;
    char *tab[25];
} p_blok_t;
typedef struct{
    char* file_name;
    FILE* file;
    p_blok_t introduction;
    p_blok_t termination;
    p_blok_t body;
}p_proj_t;

void pgf_init(p_proj_t* proj);
void pgf_close(p_proj_t* proj);
void pgf_plot(p_proj_t* proj, const double* x, const double* y, const double n);