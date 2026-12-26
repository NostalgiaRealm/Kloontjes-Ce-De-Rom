
/* ==== FUN_10008690 @ 10008690 ==== 
 * signature: undefined4 __stdcall FUN_10008690(int param_1, LONG * param_2)
 * body: 10008690-10008730
 */

undefined4 FUN_10008690(int param_1,LONG *param_2)

{
  LONG LVar1;
  LONG LVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  if (*(char *)(param_1 + 0x115) == '\0') {
    return 0x80040056;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x110),0,1);
  if (LVar1 == -1) {
    return 0x80040053;
  }
  LVar2 = _llseek(*(HFILE *)(param_1 + 0x110),0,2);
  *param_2 = LVar2;
  if (LVar2 == -1) {
    return 0x80040053;
  }
  LVar1 = _llseek(*(HFILE *)(param_1 + 0x110),LVar1,0);
  if (LVar1 == -1) {
    uVar3 = 0x80040053;
  }
  return uVar3;
}


