
/* ==== FUN_15d0_3daa @ 15d0:3daa ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_3daa(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4)
 * body: 15d0:3daa-15d0:3dc4;15d0:3dc6-15d0:3df2
 */

undefined2 __cdecl16far
FUN_15d0_3daa(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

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


