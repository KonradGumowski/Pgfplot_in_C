#include<stdio.h>
#include<string.h>
#include"pgfplotinc.h"

void pgf_init(p_proj_t* proj){
    proj->file=fopen(proj->file_name, "w");
    p_blok_t blok= {
        23, {
            "\\documentclass[12pt,twoside,a4paper,fleqn]{report}",
            "\\usepackage[utf8]{inputenc}",
            "\\usepackage{amsmath}",
            "\\usepackage{amsfonts}",
            "\\usepackage{amssymb}",
            "\\usepackage{graphicx}",
            "\\usepackage{adjustbox}",
            "\\usepackage{polski}",
            "\\usepackage{color}",
            "\\usepackage{tikz}",
            "\\usepackage{pgfplots}",
            "\\pgfplotsset{compat=1.18}",
            "\\begin{document}",
            "\\begin{figure}",
            "\\centering",
            "\\begin{tikzpicture}",
            "\\begin{axis}[",
            "    width=0.8\\textwidth,",
            "    scale only axis,",
            "    xlabel={Wartość y},",
            "    ylabel={Pozycja x},",
            "    grid",
            "]"
        }
    };
    proj->introduction =blok;
    for (int i = 0; i < proj->introduction.n; i++)
        fprintf(proj->file,"%s\n", proj->introduction.tab[i]);
}
void pgf_close(p_proj_t* proj){
    p_blok_t blok= {
        6, {
            "\\end{axis}",
            "\\end{tikzpicture}",
            "\\caption{Plot 1.}",
            "\\label{fig:plot1}",
            "\\end{figure}",
            "\\end{document}"
        }        
    };
    proj->termination = blok;
    for (int i = 0; i < proj->termination.n; i++)
        fprintf(proj->file,"%s\n", proj->termination.tab[i]);
    fclose(proj->file);
}

void pgf_plot(p_proj_t* proj, const double* x, const double* y, const double n){
    char temp1[1000]= "\\addplot coordinates { ";
    for(int i =0; i<n; i++){
        sprintf(temp1,"%s\n(%lf,%lf)",temp1, x[i],y[i]);
    }
    strcat(temp1, "\n};");
                                        
    p_blok_t wykres={2,{
        ///////////////////////////////////////////////////////////////////////
            temp1,
            "\\addlegendentry{Chart 1}"
        //////////////////////$Re=1.4\\cdot 10^5$, $T_u=3.6\\\%$///////////////////////////////////
        }
    };
    proj->body=wykres;
    
    for (int i = 0; i < proj->body.n; i++)
    fprintf(proj->file,"%s\n", wykres.tab[i]);
}