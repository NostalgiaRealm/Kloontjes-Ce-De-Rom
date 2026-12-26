
/* ==== FUN_004db1a2 @ 004db1a2 ==== 
 * signature: undefined __stdcall FUN_004db1a2(int param_1, int * param_2)
 * body: 004db1a2-004db1dd
 */

void FUN_004db1a2(int param_1,int *param_2)

{
  undefined4 uVar1;
  tagRECT local_14;
  
  FUN_004d6e52(param_2,&local_14);
  uVar1 = DAT_0052adb4;
  if (*(int *)(param_1 + 0xe) != 0) {
    DAT_0052adb4 = param_1;
    FUN_004db03a(param_2);
  }
  DAT_0052adb4 = uVar1;
  return;
}


