
/* ==== FUN_004d8364 @ 004d8364 ==== 
 * signature: undefined __stdcall FUN_004d8364(short * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004d8364-004d83aa
 */

void FUN_004d8364(short *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_005365d0 + 0x3e);
  if (iVar1 == param_4) {
    FUN_004d7fdf(4,param_1,param_2,param_3);
  }
  else {
    *(int *)(DAT_005365d0 + 0x3e) = param_4;
    FUN_004d7fdf(4,param_1,param_2,param_3);
    *(int *)(DAT_005365d0 + 0x3e) = iVar1;
  }
  return;
}


