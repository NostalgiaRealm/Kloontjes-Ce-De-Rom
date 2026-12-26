
/* ==== FUN_15d0_4204 @ 15d0:4204 ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_4204(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4)
 * body: 15d0:4204-15d0:421e;15d0:4220-15d0:424c
 */

undefined2 __cdecl16far
FUN_15d0_4204(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  if (*(char *)((int)param_1 + 0x18) == '\0') {
    return 0x50;
  }
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    *param_2 = 2;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return 0;
}


