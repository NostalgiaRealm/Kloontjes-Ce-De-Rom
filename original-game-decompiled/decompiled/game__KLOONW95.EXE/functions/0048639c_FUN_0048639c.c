
/* ==== FUN_0048639c @ 0048639c ==== 
 * signature: int * __stdcall FUN_0048639c(int * param_1, uint * param_2, short param_3)
 * body: 0048639c-004863ce
 */

int * FUN_0048639c(int *param_1,uint *param_2,short param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_00502f4f(0x2c,3);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    FUN_00486069(param_1,param_2,param_3,piVar1);
    FUN_0048602e(piVar1);
    piVar2 = piVar1;
  }
  return piVar2;
}


