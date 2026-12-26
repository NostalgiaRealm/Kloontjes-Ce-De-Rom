
/* ==== FUN_15d0_4154 @ 15d0:4154 ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_4154(int param_1, undefined2 param_2, undefined4 * param_3, int param_4)
 * body: 15d0:4154-15d0:4190
 */

undefined2 __cdecl16far
FUN_15d0_4154(int param_1,undefined2 param_2,undefined4 *param_3,int param_4)

{
  if (*(char *)(param_1 + 0x18) == '\0') {
    return 0x50;
  }
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x14);
  }
  return 0;
}


