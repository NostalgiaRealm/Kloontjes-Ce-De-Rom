
/* ==== FUN_1000f9a8 @ 1000f9a8 ==== 
 * signature: undefined __cdecl FUN_1000f9a8(int param_1, undefined4 param_2)
 * body: 1000f9a8-1000f9c5
 */

void __cdecl FUN_1000f9a8(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
  *(undefined4 *)(param_1 + 0x84) = param_2;
  return;
}


