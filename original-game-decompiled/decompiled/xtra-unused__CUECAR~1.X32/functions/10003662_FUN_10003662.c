
/* ==== FUN_10003662 @ 10003662 ==== 
 * signature: undefined4 * __stdcall FUN_10003662(void)
 * body: 10003662-10003748;10003759-100037a4
 */

undefined4 * FUN_10003662(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  LOGPALETTE *plpal;
  HPALETTE pHVar4;
  undefined4 *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  this = (undefined4 *)0x0;
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  pcVar2 = *(code **)*puVar1;
  iVar3 = (*pcVar2)(puVar1,&DAT_10014820,unaff_EBP + -0x18);
  if (iVar3 == 0) {
    (*pcVar2)(puVar1,&DAT_100144a0,unaff_EBP + -0x14);
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 0x20))
              (*(undefined4 *)(unaff_EBP + -0x14),*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x24
              );
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x24),
                       unaff_EBP + -0x20);
    if (iVar3 == 0) {
      GetObjectA(*(HANDLE *)(unaff_EBP + -0x20),2,(LPVOID)(unaff_EBP + -0xe));
      plpal = (LOGPALETTE *)FUN_1000adb8((uint)*(ushort *)(unaff_EBP + -0xe) * 4 + 8);
      plpal->palVersion = 0x300;
      plpal->palNumEntries = *(WORD *)(unaff_EBP + -0xe);
      GetPaletteEntries(*(HPALETTE *)(unaff_EBP + -0x20),0,(uint)*(ushort *)(unaff_EBP + -0xe),
                        plpal->palPalEntry);
      this = (undefined4 *)FUN_1000adb8(8);
      *(undefined4 **)(unaff_EBP + -0x1c) = this;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      if (this == (undefined4 *)0x0) {
        this = (undefined4 *)0x0;
      }
      else {
        *(undefined1 *)(unaff_EBP + -4) = 1;
        *(undefined1 *)(unaff_EBP + -4) = 2;
        *this = &PTR_FUN_10014a5c;
        *(undefined1 *)(unaff_EBP + -4) = 0;
        *this = &PTR_FUN_10014ca4;
        this[1] = 0;
        *this = &PTR_FUN_10014070;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      pHVar4 = CreatePalette(plpal);
      Attach(this,pHVar4);
      FUN_1000adf8(plpal);
    }
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(undefined4 *)(unaff_EBP + -0x18));
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))(*(undefined4 *)(unaff_EBP + -0x14));
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return this;
}


