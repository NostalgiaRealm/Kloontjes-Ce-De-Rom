
/* ==== FUN_004db166 @ 004db166 ==== 
 * signature: undefined __stdcall FUN_004db166(int param_1, int * param_2)
 * body: 004db166-004db1a1
 */

void FUN_004db166(int param_1,int *param_2)

{
  undefined4 uVar1;
  tagRECT local_14;
  
  FUN_004d6e52(param_2,&local_14);
  uVar1 = DAT_0052adb4;
  if (*(int *)(param_1 + 0xe) != 0) {
    DAT_0052adb4 = param_1;
    FUN_004dafc1(param_2);
  }
  DAT_0052adb4 = uVar1;
  return;
}


