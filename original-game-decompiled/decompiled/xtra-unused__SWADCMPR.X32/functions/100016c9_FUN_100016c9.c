
/* ==== FUN_100016c9 @ 100016c9 ==== 
 * signature: undefined4 __stdcall FUN_100016c9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 100016c9-100016e9
 */

undefined4 FUN_100016c9(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return uVar1;
}


