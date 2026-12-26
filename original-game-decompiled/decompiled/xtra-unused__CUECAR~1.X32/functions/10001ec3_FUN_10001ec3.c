
/* ==== FUN_10001ec3 @ 10001ec3 ==== 
 * signature: undefined4 __stdcall FUN_10001ec3(void)
 * body: 10001ec3-10001f32;10001f43-10001fe7
 */

undefined4 FUN_10001ec3(void)

{
  WORD WVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  LOGPALETTE *plpal;
  HPALETTE pHVar7;
  int extraout_ECX;
  int iVar8;
  int unaff_EBP;
  int *piVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  if ((*(int *)(extraout_ECX + 0x10) == 0) || (8 < *(ushort *)(*(int *)(extraout_ECX + 0x10) + 0xe))
     ) {
    uVar4 = 0;
  }
  else {
    puVar5 = (undefined4 *)FUN_1000adb8(8);
    *(undefined4 **)(unaff_EBP + -0x14) = puVar5;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (puVar5 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
    }
    else {
      *(undefined1 *)(unaff_EBP + -4) = 1;
      *puVar5 = &PTR_FUN_10014a5c;
      *(undefined4 **)(unaff_EBP + -0x18) = puVar5;
      *(undefined1 *)(unaff_EBP + -4) = 2;
      *puVar5 = &PTR_FUN_10014ca4;
      *(undefined1 *)(unaff_EBP + -4) = 0;
      puVar5[1] = 0;
      *puVar5 = &PTR_FUN_10014070;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar6 = FUN_10001dfd((uint)*(ushort *)(*(int *)(extraout_ECX + 0x10) + 0xe));
    *(short *)(unaff_EBP + -0xe) = (short)uVar6;
    plpal = (LOGPALETTE *)FUN_1000adb8((uVar6 & 0xffff) * 4 + 8);
    plpal->palVersion = 0x300;
    WVar1 = *(WORD *)(unaff_EBP + -0xe);
    uVar3 = 0;
    plpal->palNumEntries = WVar1;
    if (WVar1 != 0) {
      piVar9 = (int *)(extraout_ECX + 0xc);
      do {
        uVar6 = (uint)uVar3;
        uVar3 = uVar3 + 1;
        iVar8 = (*(ushort *)(unaff_EBP + -0xe) - uVar6) * 4;
        uVar2 = *(ushort *)(unaff_EBP + -0xe);
        plpal->palPalEntry[uVar6].peRed = *(BYTE *)(*piVar9 + 0x26 + iVar8);
        plpal->palPalEntry[uVar6].peGreen = *(BYTE *)(*piVar9 + 0x25 + iVar8);
        plpal->palPalEntry[uVar6].peBlue = *(BYTE *)(*piVar9 + 0x24 + iVar8);
        plpal->palPalEntry[uVar6].peFlags = '\0';
      } while (uVar3 < uVar2);
    }
    pHVar7 = CreatePalette(plpal);
    Attach(*(void **)(unaff_EBP + -0x18),pHVar7);
    FUN_1000adf8(plpal);
    uVar4 = *(undefined4 *)(unaff_EBP + -0x18);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}


