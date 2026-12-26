
/* ==== FUN_1000f98a @ 1000f98a ==== 
 * signature: undefined __cdecl FUN_1000f98a(int param_1, undefined4 param_2)
 * body: 1000f98a-1000f9a7
 */

void __cdecl FUN_1000f98a(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 8;
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}


