
/* ==== FUN_004dafc1 @ 004dafc1 ==== 
 * signature: undefined __stdcall FUN_004dafc1(int * param_1)
 * body: 004dafc1-004db039
 */

void FUN_004dafc1(int *param_1)

{
  short sVar1;
  short sVar2;
  tagRECT local_14;
  
  FUN_004d6e52(param_1,&local_14);
  sVar2 = (short)local_14.top;
  sVar1 = (short)local_14.left;
  if (*(int *)(DAT_0052adb4 + 0x12) == 0) {
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004dac0b(&local_14.left,&local_14.top);
      FUN_004d761e(param_1,(short)local_14.left - sVar1,(short)local_14.top - sVar2);
    }
  }
  else {
    FUN_004da76b(&local_14.left);
    FUN_004d771b(param_1,(short)local_14.left,(short)local_14.top,(undefined2)local_14.right,
                 (undefined2)local_14.bottom);
  }
  return;
}


