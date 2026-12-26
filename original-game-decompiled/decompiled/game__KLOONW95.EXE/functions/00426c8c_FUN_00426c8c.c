
/* ==== FUN_00426c8c @ 00426c8c ==== 
 * signature: undefined2 __stdcall FUN_00426c8c(int param_1, undefined4 * param_2)
 * body: 00426c8c-00426ca9
 */

undefined2 FUN_00426c8c(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xa8);
  }
  return *(undefined2 *)(param_1 + 0xa6);
}


