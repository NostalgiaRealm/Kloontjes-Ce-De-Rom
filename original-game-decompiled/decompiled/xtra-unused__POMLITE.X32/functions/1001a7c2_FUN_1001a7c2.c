
/* ==== FUN_1001a7c2 @ 1001a7c2 ==== 
 * signature: undefined4 __stdcall FUN_1001a7c2(int param_1)
 * body: 1001a7c2-1001a7fe
 */

undefined4 FUN_1001a7c2(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    *(char **)(param_1 + 0x28) = "AfxFrameOrView";
  }
  if ((*(uint *)(param_1 + 0x20) & 0x8000) != 0) {
    if (DAT_10022f84 == 0) {
      return 1;
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
  }
  if (DAT_10022f84 != 0) {
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) | 2;
  }
  return 1;
}


