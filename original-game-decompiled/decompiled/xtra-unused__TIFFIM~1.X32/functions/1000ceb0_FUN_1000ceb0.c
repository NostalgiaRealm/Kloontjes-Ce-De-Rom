
/* ==== FUN_1000ceb0 @ 1000ceb0 ==== 
 * signature: undefined __cdecl FUN_1000ceb0(int param_1, undefined2 param_2, undefined2 * param_3, uint param_4)
 * body: 1000ceb0-1000cf1d
 */

void __cdecl FUN_1000ceb0(int param_1,undefined2 param_2,undefined2 *param_3,uint param_4)

{
  *param_3 = param_2;
  *(undefined4 *)(param_3 + 2) = 1;
  if (0xffff < param_4) {
    param_3[1] = 4;
    *(uint *)(param_3 + 4) = param_4;
    return;
  }
  param_3[1] = 3;
  if (*(short *)(param_1 + 0x108) == 0x4d4d) {
    *(uint *)(param_3 + 4) =
         (*(uint *)(*(int *)(param_1 + 0x118) + 0xc) & param_4) <<
         (*(byte *)(*(int *)(param_1 + 0x114) + 0xc) & 0x1f);
    return;
  }
  *(uint *)(param_3 + 4) = *(uint *)(*(int *)(param_1 + 0x118) + 0xc) & param_4;
  return;
}


