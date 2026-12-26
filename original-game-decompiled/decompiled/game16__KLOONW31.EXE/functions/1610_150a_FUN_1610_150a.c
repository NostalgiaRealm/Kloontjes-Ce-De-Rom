
/* ==== FUN_1610_150a @ 1610:150a ==== 
 * signature: double * __stdcall16far FUN_1610_150a(double * param_1, long param_2)
 * body: 1610:150a-1610:152c
 */

double * __stdcall16far FUN_1610_150a(double *param_1,long param_2)

{
  code *pcVar1;
  undefined2 unaff_SS;
  
  *param_1 = (double)param_2 * *(double *)0x1f80;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return param_1;
}


