
/* ==== thunk_FUN_1000e350 @ 10001357 ==== 
 * signature: undefined __stdcall thunk_FUN_1000e350(void)
 * body: 10001357-1000135b
 * thunk to: FUN_1000e350
 */

void thunk_FUN_1000e350(void)

{
  int iVar1;
  int in_stack_00000014;
  int in_stack_00000018;
  
  iVar1 = in_stack_00000014;
  if (0 < in_stack_00000014) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = in_stack_00000018 - in_stack_00000014;
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_10024e35((int *)&DAT_1008ca48,&DAT_100858e8);
  FUN_10024eb4(0xffffffff);
  return;
}


