
/* ==== FUN_15d0_3958 @ 15d0:3958 ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_3958(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4)
 * body: 15d0:3958-15d0:3972;15d0:3974-15d0:39a0
 */

undefined2 __cdecl16far
FUN_15d0_3958(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  if (*(char *)((int)param_1 + 0x14) == '\0') {
    return 0x50;
  }
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return 0;
}


