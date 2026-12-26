
/* ==== FUN_100016ea @ 100016ea ==== 
 * signature: undefined4 __stdcall FUN_100016ea(int param_1, undefined4 * param_2)
 * body: 100016ea-1000170b
 */

undefined4 FUN_100016ea(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    uVar1 = 0x80040050;
  }
  else if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}


