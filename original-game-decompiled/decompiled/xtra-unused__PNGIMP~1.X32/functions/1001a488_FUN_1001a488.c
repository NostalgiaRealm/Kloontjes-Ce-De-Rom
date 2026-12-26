
/* ==== FUN_1001a488 @ 1001a488 ==== 
 * signature: undefined __cdecl FUN_1001a488(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
 * body: 1001a488-1001a4d0
 */

void __cdecl
FUN_1001a488(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 100) = param_3;
    *(undefined4 *)(param_2 + 0x68) = param_4;
    *(undefined1 *)(param_2 + 0x6c) = param_5;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x80;
  }
  return;
}


