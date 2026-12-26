
/* ==== FUN_0050b920 @ 0050b920 ==== 
 * signature: undefined4 __stdcall FUN_0050b920(int param_1, LONG * param_2)
 * body: 0050b920-0050b967
 */

undefined4 FUN_0050b920(int param_1,LONG *param_2)

{
  LONG LVar1;
  LONG LVar2;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    return 0x80040050;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x30),0,1);
  if (LVar1 == -1) {
    return 0x80040053;
  }
  *param_2 = LVar1;
  LVar2 = 0;
  if (LVar1 < 0) {
    LVar2 = -1;
  }
  param_2[1] = LVar2;
  return 0;
}


