
/* ==== FUN_004ad298 @ 004ad298 ==== 
 * signature: undefined4 __stdcall FUN_004ad298(int param_1, undefined4 param_2)
 * body: 004ad298-004ad2a7
 */

undefined4 FUN_004ad298(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return 0;
}


