
/* ==== FUN_15d0_1d06 @ 15d0:1d06 ==== 
 * signature: undefined __stdcall16far FUN_15d0_1d06(long param_1, int param_2, undefined2 param_3)
 * body: 15d0:1d06-15d0:1d3d
 */

void __stdcall16far FUN_15d0_1d06(long param_1,int param_2,undefined2 param_3)

{
  if (DAT_1628_01e4 != (code *)0x0) {
    (*DAT_1628_01e4)();
  }
  *(long *)(param_2 + 0x70) = *(long *)(param_2 + 0x70) + param_1;
  if (*(long *)(param_2 + 0x6c) != 0) {
    (*(code *)*(undefined2 *)(param_2 + 0x6c))();
  }
  return;
}


