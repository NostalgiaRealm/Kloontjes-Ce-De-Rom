
/* ==== FUN_10001728 @ 10001728 ==== 
 * signature: undefined4 __stdcall FUN_10001728(int param_1, undefined4 * param_2)
 * body: 10001728-10001749
 */

undefined4 FUN_10001728(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}


