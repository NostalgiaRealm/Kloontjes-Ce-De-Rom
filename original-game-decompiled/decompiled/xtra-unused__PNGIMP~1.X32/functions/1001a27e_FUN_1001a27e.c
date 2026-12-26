
/* ==== FUN_1001a27e @ 1001a27e ==== 
 * signature: undefined __cdecl FUN_1001a27e(int param_1, int param_2, undefined4 param_3, undefined2 param_4)
 * body: 1001a27e-1001a2bb
 */

void __cdecl FUN_1001a27e(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x10) = param_3;
    *(undefined2 *)(param_2 + 0x14) = param_4;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
  }
  return;
}


