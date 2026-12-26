
/* ==== FUN_00491c44 @ 00491c44 ==== 
 * signature: undefined __stdcall FUN_00491c44(uint * param_1, uint * param_2)
 * body: 00491c44-00491cb4
 */

void FUN_00491c44(uint *param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar2 = (int *)FUN_0041708d(*param_1);
  if (piVar2 != (int *)0x0) {
    bVar1 = FUN_0041717c(*param_1,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar3 = FUN_005038a0(param_2);
      FUN_005038de(param_2);
      FUN_00415053(piVar2,0,(void *)*param_2,iVar3 - 1);
      FUN_00503904(param_2);
      FUN_004f3cbf(piVar2,*param_1);
      FUN_004172e1(*param_1,0x1009);
    }
  }
  return;
}


