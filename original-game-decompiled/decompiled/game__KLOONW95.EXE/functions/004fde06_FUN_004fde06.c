
/* ==== FUN_004fde06 @ 004fde06 ==== 
 * signature: undefined __stdcall FUN_004fde06(undefined * param_1)
 * body: 004fde06-004fdf00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fde06(undefined *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  _DAT_0052b260 = 1;
  DAT_0052b25c = param_1;
  if (DAT_0052b358 != 0) {
    FUN_004ff13f(2);
  }
  puVar2 = (undefined4 *)(param_1 + 0x82);
  FUN_004dc5bc(&DAT_005364bc);
  FUN_004debdf(param_1);
  DAT_0052b270 = DAT_0052b270 + 1;
  puVar1 = (undefined4 *)(param_1 + 0x18);
  UpdateWindow(*(HWND *)(*(int *)*puVar2 + 0x10));
  DAT_0052b270 = DAT_0052b270 + -1;
  FUN_004d726a((undefined4 *)*puVar1,DAT_0052b1d0);
  DAT_0052b1cc = param_1;
  iVar3 = (&DAT_005364d0)[*(short *)(param_1 + 0x5a)];
  FUN_004d726a(*(undefined4 **)(param_1 + 0x7a),DAT_0052ade4);
  FUN_004db0f8(*(HWND *)(*(int *)*puVar2 + 0x10),iVar3,DAT_0052ade4);
  FUN_004d76f3(DAT_0052b1d0,DAT_0052ade4,(int *)*puVar1);
  FUN_004d7709(*(int **)(param_1 + 0x7a));
  *(ushort *)(*(int *)*puVar2 + 0x14) = *(ushort *)(*(int *)*puVar2 + 0x14) & 0xfeff;
  FUN_004d726a((undefined4 *)*puVar1,DAT_0052ade4);
  FUN_004db166(iVar3,DAT_0052ade4);
  FUN_004d6f67(*(HDC *)(iVar3 + 10),DAT_0052ade4);
  DAT_0052b25c = (undefined *)0x0;
  return;
}


