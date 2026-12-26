
/* ==== FUN_1001a454 @ 1001a454 ==== 
 * signature: undefined __cdecl FUN_1001a454(int param_1, int param_2, undefined4 param_3)
 * body: 1001a454-1001a487
 */

void __cdecl FUN_1001a454(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x70) = param_3;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
  }
  return;
}


