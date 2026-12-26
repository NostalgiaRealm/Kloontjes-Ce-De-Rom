
/* ==== FUN_004e0fe6 @ 004e0fe6 ==== 
 * signature: undefined __stdcall FUN_004e0fe6(undefined4 param_1, int param_2)
 * body: 004e0fe6-004e1016
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0fe6(undefined4 param_1,int param_2)

{
  if (*(short *)(param_2 + 2) != -1) {
    _DAT_00535768 =
         _DAT_00535768 +
         *(byte *)((uint)*(ushort *)(DAT_0052ae78 + 0x1b6) + *(int *)(DAT_0052ae78 + 0x1b0) +
                  (int)*(short *)(param_2 + 2)) + 1;
  }
  return;
}


