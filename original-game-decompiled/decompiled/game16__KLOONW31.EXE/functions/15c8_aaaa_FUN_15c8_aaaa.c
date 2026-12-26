
/* ==== FUN_15c8_aaaa @ 15c8:aaaa ==== 
 * signature: undefined __stdcall16far FUN_15c8_aaaa(int param_1, undefined2 param_2)
 * body: 15c8:aaaa-15c8:aae6
 */

void __stdcall16far FUN_15c8_aaaa(int param_1,undefined2 param_2)

{
  *(undefined4 *)*(undefined2 *)(param_1 + 10) = 0x584d4544;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 10) + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


