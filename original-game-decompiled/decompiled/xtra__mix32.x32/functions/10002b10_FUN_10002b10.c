
/* ==== FUN_10002b10 @ 10002b10 ==== 
 * signature: undefined4 __stdcall FUN_10002b10(int param_1, int param_2)
 * body: 10002b10-10002b3f
 */

undefined4 FUN_10002b10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    while (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
      param_2 = param_2 + -1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (param_2 == 0) {
        return uVar1;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


