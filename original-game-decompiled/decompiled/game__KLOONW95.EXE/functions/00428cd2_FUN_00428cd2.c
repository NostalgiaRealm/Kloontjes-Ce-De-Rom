
/* ==== FUN_00428cd2 @ 00428cd2 ==== 
 * signature: undefined __stdcall FUN_00428cd2(undefined4 * param_1, short param_2, short param_3, int param_4)
 * body: 00428cd2-00428deb
 */

void FUN_00428cd2(undefined4 *param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  HPALETTE pHVar2;
  undefined1 *puVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    psVar6 = (short *)*param_1;
    iVar1 = FUN_00428c60(psVar6[3]);
    if (iVar1 != 0) {
      sVar4 = *psVar6;
      *(short *)(iVar1 + 8) = sVar4;
      if (param_3 == 0) {
        param_3 = sVar4;
      }
      if (sVar4 == 0x100) {
        iVar5 = (int)param_2;
        param_2 = (0x100 - param_3) - param_2;
        puVar3 = (undefined1 *)(iVar1 + 6 + (0x100 - iVar5) * 4);
        psVar6 = psVar6 + iVar5 * 8 + 8;
        sVar4 = param_3;
        if (0 < param_3) {
          do {
            *puVar3 = (char)((ushort)*psVar6 >> 8);
            sVar4 = sVar4 + -1;
            puVar3[1] = (char)((ushort)psVar6[1] >> 8);
            puVar3[2] = (char)((ushort)psVar6[2] >> 8);
            puVar3[3] = 0;
            puVar3 = puVar3 + -4;
            psVar6 = psVar6 + 8;
          } while (sVar4 != 0);
        }
      }
      else {
        puVar3 = (undefined1 *)(iVar1 + 10 + param_2 * 4);
        psVar6 = psVar6 + param_2 * 8 + 8;
        sVar4 = param_3;
        if (0 < param_3) {
          do {
            *puVar3 = (char)((ushort)*psVar6 >> 8);
            sVar4 = sVar4 + -1;
            puVar3[1] = (char)((ushort)psVar6[1] >> 8);
            puVar3[2] = (char)((ushort)psVar6[2] >> 8);
            puVar3[3] = 0;
            puVar3 = puVar3 + 4;
            psVar6 = psVar6 + 8;
          } while (sVar4 != 0);
        }
      }
      pHVar2 = *(HPALETTE *)(iVar1 + 2);
      if (pHVar2 == (HPALETTE)0x0) {
        pHVar2 = CreatePalette((LOGPALETTE *)(iVar1 + 6));
        *(HPALETTE *)(iVar1 + 2) = pHVar2;
      }
      else if (DAT_00527714 != 0) {
        if (param_4 == 0) {
          SetPaletteEntries(pHVar2,(int)param_2,(int)param_3,(PALETTEENTRY *)(iVar1 + 10));
        }
        else {
          AnimatePalette(pHVar2,(int)param_2,(int)param_3,(PALETTEENTRY *)(iVar1 + 10));
        }
      }
    }
  }
  return;
}


