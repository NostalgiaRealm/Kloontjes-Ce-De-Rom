
/* ==== FUN_15d0_027e @ 15d0:027e ==== 
 * signature: undefined __stdcall16far FUN_15d0_027e(int param_1, undefined2 param_2)
 * body: 15d0:027e-15d0:02a7
 */

void __stdcall16far FUN_15d0_027e(int param_1,undefined2 param_2)

{
  *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) + -1;
  if (*(int *)(param_1 + 0x1e) < 1) {
    FUN_1010_0404();
  }
  return;
}


