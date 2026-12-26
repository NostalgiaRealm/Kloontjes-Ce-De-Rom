
/* ==== FUN_004d6dfe @ 004d6dfe ==== 
 * signature: undefined __stdcall FUN_004d6dfe(short * param_1, int param_2)
 * body: 004d6dfe-004d6e51
 */

void FUN_004d6dfe(short *param_1,int param_2)

{
  int iVar1;
  
  if ((DAT_0052ad9c != 0) && (iVar1 = FUN_004c7790(), iVar1 != 0)) {
    return;
  }
  iVar1 = *(int *)(DAT_005365d0 + 0x3e);
  if (param_2 == iVar1) {
    FUN_004d6b10(4,param_1);
  }
  else {
    *(int *)(DAT_005365d0 + 0x3e) = param_2;
    FUN_004d6b10(4,param_1);
    *(int *)(DAT_005365d0 + 0x3e) = iVar1;
  }
  return;
}


