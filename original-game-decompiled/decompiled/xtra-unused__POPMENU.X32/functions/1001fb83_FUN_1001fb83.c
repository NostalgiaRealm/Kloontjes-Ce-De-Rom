
/* ==== FUN_1001fb83 @ 1001fb83 ==== 
 * signature: undefined FUN_1001fb83(void)
 * body: 1001fb83-1001fccb
 */

void FUN_1001fb83(void)

{
  undefined2 *puVar1;
  int iVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -8) = 99999;
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    puVar1 = FUN_1001f344(*(HPALETTE *)(unaff_EBP + 8),(UINT *)(unaff_EBP + -0x14));
    *(undefined2 **)(unaff_EBP + -0x1c) = puVar1;
    if (*(int *)(unaff_EBP + -0x1c) == 0) {
      FUN_1001fccc();
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  while (*(int *)(unaff_EBP + -0xc) < *(int *)(unaff_EBP + -0x14)) {
    iVar2 = FUN_1002f820((uint)*(byte *)(unaff_EBP + 0xd) -
                         (uint)*(byte *)(*(int *)(unaff_EBP + -0x1c) + 5 +
                                        *(int *)(unaff_EBP + -0xc) * 4));
    *(int *)(unaff_EBP + -0x28) = iVar2;
    iVar2 = FUN_1002f820((*(uint *)(unaff_EBP + 0xc) >> 0x10 & 0xff) -
                         (uint)*(byte *)(*(int *)(unaff_EBP + -0x1c) + 6 +
                                        *(int *)(unaff_EBP + -0xc) * 4));
    *(int *)(unaff_EBP + -0x2c) = *(int *)(unaff_EBP + -0x28) + iVar2;
    iVar2 = FUN_1002f820((uint)*(byte *)(unaff_EBP + 0xc) -
                         (uint)*(byte *)(*(int *)(unaff_EBP + -0x1c) + 4 +
                                        *(int *)(unaff_EBP + -0xc) * 4));
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x2c) + iVar2;
    if (*(int *)(unaff_EBP + -0x18) < *(int *)(unaff_EBP + -8)) {
      *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
      *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0xc);
      *(uint *)(unaff_EBP + -4) =
           (uint)CONCAT12(*(undefined1 *)
                           (*(int *)(unaff_EBP + -0x1c) + 6 + *(int *)(unaff_EBP + -0xc) * 4),
                          CONCAT11(*(undefined1 *)
                                    (*(int *)(unaff_EBP + -0x1c) + 5 +
                                    *(int *)(unaff_EBP + -0xc) * 4),
                                   *(undefined1 *)
                                    (*(int *)(unaff_EBP + -0x1c) + 4 +
                                    *(int *)(unaff_EBP + -0xc) * 4)));
    }
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
  }
  if (*(int *)(unaff_EBP + 0x10) == 0) {
    *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x20);
    FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x24));
  }
  FUN_1001fccc();
  return;
}


