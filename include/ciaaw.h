// SPDX-License-Identifier: MIT

//======================================================================
// HEADER: CIAAW.H
//======================================================================
#ifndef CIAAW_H
#define CIAAW_H
#if _MSC_VER
#define ADD_IMPORT __declspec(dllimport)
#else
#define ADD_IMPORT
#endif
#include <stdbool.h>

ADD_IMPORT extern const double ciaaw_common_Mu;

extern int ciaaw_s2z(char *s, int n);

extern char* ciaaw_get_version(void); 
extern char* ciaaw_version(void);

extern double ciaaw_get_saw(char *s, int n, bool abridged, bool uncertainty);
extern double ciaaw_saw(char *s, int n, bool ab, bool u);

extern double ciaaw_get_ice(char *s, int n, int A, bool uncertainty);
extern double ciaaw_ice(char *s, int n, int A, bool u);
extern int ciaaw_get_nice(char *s, int n);
extern int ciaaw_nice(char *s, int n);
extern double *ciaaw_ices(char *s, int n);

extern double ciaaw_get_naw(char *s, int n, int A, bool uncertainty);
extern double ciaaw_naw(char *s, int n, int A, bool u);
extern int ciaaw_get_nnaw(char *s, int n);
extern int ciaaw_nnaw(char *s, int n);
extern double *ciaaw_naws(char *s, int n);

extern void print_periodic_table(void);

#endif
