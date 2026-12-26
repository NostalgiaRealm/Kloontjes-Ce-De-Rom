
/* ==== FUN_1001a4d1 @ 1001a4d1 ==== 
 * signature: undefined __cdecl FUN_1001a4d1(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5)
 * body: 1001a4d1-1001a519
 */

void __cdecl
FUN_1001a4d1(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x58) = param_3;
    *(undefined4 *)(param_2 + 0x5c) = param_4;
    *(undefined1 *)(param_2 + 0x60) = param_5;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
  }
  return;
}


