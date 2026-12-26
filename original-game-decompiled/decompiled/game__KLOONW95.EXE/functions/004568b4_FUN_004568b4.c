
/* ==== FUN_004568b4 @ 004568b4 ==== 
 * signature: undefined4 __stdcall FUN_004568b4(int param_1, short param_2)
 * body: 004568b4-00456960
 */

undefined4 FUN_004568b4(int param_1,short param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_0052b358 != 0) {
    FUN_004ff13f(2);
  }
  DAT_0052b270 = DAT_0052b270 + 1;
  puVar1 = (undefined4 *)(param_1 + 0x82);
  UpdateWindow(*(HWND *)(*(int *)*puVar1 + 0x10));
  DAT_0052b270 = DAT_0052b270 + -1;
  FUN_004d726a(*(undefined4 **)(param_1 + 0x7a),DAT_0052ade4);
  FUN_004db0f8(*(HWND *)(*(int *)*puVar1 + 0x10),(&DAT_005364d0)[*(short *)(param_1 + 0x5a)],
               DAT_0052ade4);
  FUN_004d76f3(*(int **)(param_1 + 0x18),DAT_0052ade4,DAT_0052ade4);
  if ((param_2 != 0) && (uVar2 = FUN_004d7565(DAT_0052ade4), (char)uVar2 != '\0')) {
    *(ushort *)(*(int *)*puVar1 + 0x14) = *(ushort *)(*(int *)*puVar1 + 0x14) & 0xfeff;
    FUN_004d7709(*(int **)(param_1 + 0x7a));
    return 0;
  }
  return 1;
}


