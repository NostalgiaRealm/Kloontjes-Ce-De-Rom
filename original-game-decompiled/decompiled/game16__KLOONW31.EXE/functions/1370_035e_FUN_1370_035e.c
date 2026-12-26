
/* ==== FUN_1370_035e @ 1370:035e ==== 
 * signature: undefined __stdcall16far FUN_1370_035e(int param_1, undefined2 param_2)
 * body: 1370:035e-1370:0394
 */

void __stdcall16far FUN_1370_035e(int param_1,undefined2 param_2)

{
  if (((*(long *)(param_1 + 8) != 0) && (*(long *)*(undefined4 *)(param_1 + 8) != 0)) &&
     ((*(uint *)(param_1 + 6) & 0x200) != 0)) {
    FUN_1370_0816((undefined4 *)*(undefined4 *)(param_1 + 8));
  }
  return;
}


