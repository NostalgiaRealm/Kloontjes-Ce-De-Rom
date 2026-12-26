
/* ==== FUN_1000f96f @ 1000f96f ==== 
 * signature: undefined __cdecl FUN_1000f96f(int param_1, undefined4 param_2)
 * body: 1000f96f-1000f989
 */

void __cdecl FUN_1000f96f(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 4;
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return;
}


