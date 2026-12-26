
/* ==== FUN_004e8175 @ 004e8175 ==== 
 * signature: undefined __stdcall FUN_004e8175(void)
 * body: 004e8175-004e81fd
 */

void FUN_004e8175(void)

{
  BOOL BVar1;
  UINT UVar2;
  int iVar3;
  UINT format;
  
  format = 0;
  if (DAT_0052b030 == 0) {
    BVar1 = OpenClipboard(DAT_005371b4);
    if (BVar1 != 0) {
      *DAT_005373f0 = 0;
      DAT_005373f0[1] = 0;
      *(short *)(DAT_005373f0 + 2) = *(short *)(DAT_005373f0 + 2) + 1;
      *(undefined2 *)((int)DAT_005373f0 + 10) = 0;
      do {
        UVar2 = EnumClipboardFormats(format);
        format = UVar2 & 0xffff;
        if ((short)UVar2 == 0) break;
        iVar3 = (*DAT_005271a8)(2,format,DAT_0052adb8,0,0,0,0);
      } while (iVar3 == 0);
      DAT_0052b030 = 1;
      CloseClipboard();
      DAT_0052b030 = 0;
    }
  }
  return;
}


