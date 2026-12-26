
/* ==== FUN_10022268 @ 10022268 ==== 
 * signature: undefined4 __stdcall FUN_10022268(int param_1)
 * body: 10022268-10022293
 */

undefined4 FUN_10022268(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    *(char **)(param_1 + 0x28) = "AfxFrameOrView";
  }
  if ((DAT_1002bf84 != 0) && ((*(byte *)(param_1 + 0x22) & 0x80) != 0)) {
    *(byte *)(param_1 + 0x2d) = *(byte *)(param_1 + 0x2d) | 2;
  }
  return 1;
}


