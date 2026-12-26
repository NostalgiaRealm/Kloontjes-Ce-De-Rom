
/* ==== FUN_10009700 @ 10009700 ==== 
 * signature: HPALETTE __cdecl FUN_10009700(int * param_1)
 * body: 10009700-10009828
 */

HPALETTE __cdecl FUN_10009700(int *param_1)

{
  BYTE BVar1;
  uint uVar2;
  LOGPALETTE *pLVar3;
  BYTE BVar4;
  ushort uVar5;
  BYTE BVar6;
  ushort uVar7;
  HPALETTE pHVar8;
  
  pHVar8 = (HPALETTE)0x0;
  if (param_1 == (int *)0x0) {
    return (HPALETTE)0x0;
  }
  if (*param_1 != 0x28) {
    return (HPALETTE)0x0;
  }
  uVar2 = FUN_10009860(param_1);
  uVar7 = (ushort)uVar2;
  if (uVar7 == 0) {
    if (*(short *)((int)param_1 + 0xe) == 0x18) {
      pLVar3 = LocalAlloc(0x40,0x408);
      if (pLVar3 == (LOGPALETTE *)0x0) {
        return (HPALETTE)0x0;
      }
      uVar2 = 0;
      BVar6 = '\0';
      BVar4 = '\0';
      BVar1 = '\0';
      pLVar3->palNumEntries = 0x100;
      pLVar3->palVersion = 0x300;
      if (pLVar3->palNumEntries != 0) {
        do {
          pLVar3->palPalEntry[uVar2].peRed = BVar1;
          BVar1 = BVar1 + ' ';
          pLVar3->palPalEntry[uVar2].peGreen = BVar4;
          pLVar3->palPalEntry[uVar2].peBlue = BVar6;
          pLVar3->palPalEntry[uVar2].peFlags = '\0';
          if ((BVar1 == '\0') && (BVar4 = BVar4 + ' ', BVar4 == '\0')) {
            BVar6 = BVar6 + '@';
          }
          uVar7 = (short)uVar2 + 1;
          uVar2 = (uint)uVar7;
        } while (uVar7 < pLVar3->palNumEntries);
      }
      pHVar8 = CreatePalette(pLVar3);
      LocalFree(pLVar3);
    }
    return pHVar8;
  }
  pLVar3 = LocalAlloc(0x40,(uVar2 & 0xffff) * 4 + 8);
  if (pLVar3 != (LOGPALETTE *)0x0) {
    pLVar3->palNumEntries = uVar7;
    pLVar3->palVersion = 0x300;
    uVar2 = 0;
    if (uVar7 != 0) {
      do {
        uVar5 = (short)uVar2 + 1;
        pLVar3->palPalEntry[uVar2].peRed = *(BYTE *)((int)param_1 + uVar2 * 4 + 0x2a);
        pLVar3->palPalEntry[uVar2].peGreen = *(BYTE *)((int)(param_1 + uVar2 + 10) + 1);
        pLVar3->palPalEntry[uVar2].peBlue = (BYTE)param_1[uVar2 + 10];
        pLVar3->palPalEntry[uVar2].peFlags = '\0';
        uVar2 = (uint)uVar5;
      } while (uVar5 < uVar7);
    }
    pHVar8 = CreatePalette(pLVar3);
    LocalFree(pLVar3);
    return pHVar8;
  }
  return (HPALETTE)0x0;
}


