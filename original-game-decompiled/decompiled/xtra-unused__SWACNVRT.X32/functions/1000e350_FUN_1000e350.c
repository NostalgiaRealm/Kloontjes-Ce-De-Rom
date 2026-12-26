
/* ==== FUN_1000e350 @ 1000e350 ==== 
 * signature: undefined __stdcall FUN_1000e350(void)
 * body: 1000e350-1000e3b1
 */

void FUN_1000e350(void)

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


