
/* ==== FUN_004c09a5 @ 004c09a5 ==== 
 * signature: undefined __stdcall FUN_004c09a5(uint * param_1)
 * body: 004c09a5-004c09e7
 */

void FUN_004c09a5(uint *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_005038de(param_1);
  FUN_0045c452((int)piVar1);
  FUN_0045c5a0(piVar1);
  FUN_00439350(*(uint **)((int)piVar1 + 0x72));
  FUN_0045d7ee(DAT_0052a2a4,param_1);
  FUN_00503904(param_1);
  FUN_00502f5f(param_1);
  return;
}


