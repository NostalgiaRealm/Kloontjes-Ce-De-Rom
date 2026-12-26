
/* ==== FUN_10005c80 @ 10005c80 ==== 
 * signature: undefined4 __fastcall FUN_10005c80(int param_1)
 * body: 10005c80-10005c86
 */

undefined4 __fastcall FUN_10005c80(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 4) + 0x30));
}


