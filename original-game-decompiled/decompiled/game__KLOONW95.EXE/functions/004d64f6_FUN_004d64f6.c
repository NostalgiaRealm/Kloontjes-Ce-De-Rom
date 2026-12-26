
/* ==== FUN_004d64f6 @ 004d64f6 ==== 
 * signature: undefined __stdcall FUN_004d64f6(int * param_1, int param_2)
 * body: 004d64f6-004d652e
 */

void FUN_004d64f6(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x3e);
  if (param_2 == iVar1) {
    FUN_004d6373(4,param_1);
  }
  else {
    *(int *)(DAT_005365d0 + 0x3e) = param_2;
    FUN_004d6373(4,param_1);
    *(int *)(DAT_005365d0 + 0x3e) = iVar1;
  }
  return;
}


