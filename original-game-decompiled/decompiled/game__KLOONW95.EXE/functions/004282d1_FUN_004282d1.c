
/* ==== FUN_004282d1 @ 004282d1 ==== 
 * signature: undefined4 __stdcall FUN_004282d1(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004282d1-004282fe
 */

undefined4 FUN_004282d1(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = 0x80040050;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


