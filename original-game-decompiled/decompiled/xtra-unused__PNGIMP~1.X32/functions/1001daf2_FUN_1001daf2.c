
/* ==== FUN_1001daf2 @ 1001daf2 ==== 
 * signature: undefined __cdecl FUN_1001daf2(int param_1)
 * body: 1001daf2-1001db9a
 */

void __cdecl FUN_1001daf2(int param_1)

{
  if (*(int *)(param_1 + 0x16b4) < 9) {
    if (0 < *(int *)(param_1 + 0x16b4)) {
      *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
           *(undefined1 *)(param_1 + 0x16b0);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  return;
}


