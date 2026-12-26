
/* ==== FUN_1001f7d5 @ 1001f7d5 ==== 
 * signature: undefined FUN_1001f7d5(void)
 * body: 1001f7d5-1001f7f6;1001f7fc-1001f824;1001f82a-1001f903
 */

void FUN_1001f7d5(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  GetObjectA(*(HANDLE *)(unaff_EBP + 8),4,(LPVOID)(unaff_EBP + -0x1c));
  if ((*(uint *)(unaff_EBP + -0x1c) & 0xffff) == 0) {
    thunk_FUN_1001f904();
    return;
  }
  uVar1 = FUN_1002e070((*(uint *)(unaff_EBP + -0x1c) & 0xffff) * 4 + 8);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar1;
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    thunk_FUN_1001f904();
    return;
  }
  **(undefined2 **)(unaff_EBP + -0x14) = 0x300;
  *(undefined2 *)(*(int *)(unaff_EBP + -0x14) + 2) = *(undefined2 *)(unaff_EBP + -0x1c);
  GetPaletteEntries(*(HPALETTE *)(unaff_EBP + 8),0,*(uint *)(unaff_EBP + -0x1c) & 0xffff,
                    (LPPALETTEENTRY)(*(int *)(unaff_EBP + -0x14) + 4));
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  while (*(int *)(unaff_EBP + -0xc) < (int)(*(uint *)(unaff_EBP + -0x1c) & 0xffff)) {
    iVar2 = FUN_1002f820((uint)*(byte *)(unaff_EBP + -3) -
                         (uint)*(byte *)(*(int *)(unaff_EBP + -0x14) + 5 +
                                        *(int *)(unaff_EBP + -0xc) * 4));
    *(int *)(unaff_EBP + -0x28) = iVar2;
    iVar2 = FUN_1002f820((*(uint *)(unaff_EBP + -4) >> 0x10 & 0xff) -
                         (uint)*(byte *)(*(int *)(unaff_EBP + -0x14) + 6 +
                                        *(int *)(unaff_EBP + -0xc) * 4));
    *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x28) + iVar2;
    iVar2 = FUN_1002f820((uint)*(byte *)(unaff_EBP + -4) -
                         (uint)*(byte *)(*(int *)(unaff_EBP + -0x14) + 4 +
                                        *(int *)(unaff_EBP + -0xc) * 4));
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x2c) + iVar2;
    if (*(int *)(unaff_EBP + -0x18) < *(int *)(unaff_EBP + -8)) {
      *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0xc);
    }
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
  }
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x14);
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x20);
    FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x24));
  }
  FUN_1001f93d();
  return;
}


