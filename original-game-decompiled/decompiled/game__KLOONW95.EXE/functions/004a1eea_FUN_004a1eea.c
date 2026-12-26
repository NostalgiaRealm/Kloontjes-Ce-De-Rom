
/* ==== FUN_004a1eea @ 004a1eea ==== 
 * signature: undefined __stdcall FUN_004a1eea(int * param_1, int * param_2)
 * body: 004a1eea-004a1f3a
 */

void FUN_004a1eea(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00429985();
  if ((param_1 != (int *)0x0) &&
     (*(short *)(**(int **)(**(int **)(*piVar1 + 0x16) + 0x2a) + 6) != *(short *)(*param_1 + 6))) {
    param_1 = (int *)0x0;
  }
  FUN_004296b0(param_1,param_2);
  if ((param_1 != (int *)0x0) || (piVar1 == DAT_00531796)) {
    DAT_005299c0 = 0;
  }
  return;
}


