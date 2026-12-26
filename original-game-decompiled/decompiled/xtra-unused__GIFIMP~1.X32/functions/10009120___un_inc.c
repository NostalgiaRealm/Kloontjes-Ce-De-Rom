
/* ==== __un_inc @ 10009120 ==== 
 * signature: undefined __cdecl __un_inc(int param_1, FILE * param_2)
 * body: 10009120-10009137
 * note: Library Function - Single Match  __un_inc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __un_inc
   
   Library: Visual Studio 1998 Release */

void __cdecl __un_inc(int param_1,FILE *param_2)

{
  if (param_1 != -1) {
    FID_conflict__ungetc(param_1,param_2);
  }
  return;
}


