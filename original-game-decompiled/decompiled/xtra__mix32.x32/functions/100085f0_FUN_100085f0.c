
/* ==== FUN_100085f0 @ 100085f0 ==== 
 * signature: undefined4 __stdcall FUN_100085f0(int param_1, LONG * param_2)
 * body: 100085f0-10008648
 */

undefined4 FUN_100085f0(int param_1,LONG *param_2)

{
  LONG LVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    return 0x80040050;
  }
  if (*(char *)(param_1 + 0x116) != '\0') {
    *param_2 = *(LONG *)(param_1 + 0x10c);
    return 0;
  }
  LVar1 = _llseek(*(int *)(param_1 + 0x110),0,1);
  *param_2 = LVar1;
  if (LVar1 == -1) {
    uVar2 = 0x80040053;
  }
  return uVar2;
}


