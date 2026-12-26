
/* ==== FUN_1001da34 @ 1001da34 ==== 
 * signature: undefined __cdecl FUN_1001da34(int param_1)
 * body: 1001da34-1001daf1
 */

void __cdecl FUN_1001da34(int param_1)

{
  if (*(int *)(param_1 + 0x16b4) == 0x10) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(undefined2 *)(param_1 + 0x16b0) = 0;
    *(undefined4 *)(param_1 + 0x16b4) = 0;
  }
  else if (7 < *(int *)(param_1 + 0x16b4)) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(ushort *)(param_1 + 0x16b0) = *(ushort *)(param_1 + 0x16b0) >> 8;
    *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -8;
  }
  return;
}


