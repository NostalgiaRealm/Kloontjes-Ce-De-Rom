
/* ==== FUN_1000ca10 @ 1000ca10 ==== 
 * signature: undefined4 __cdecl FUN_1000ca10(int param_1)
 * body: 1000ca10-1000cbf4
 */

undefined4 __cdecl FUN_1000ca10(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined *CodePage;
  undefined4 uVar3;
  undefined **ppuVar4;
  BOOL BVar5;
  uint uVar6;
  int iVar7;
  BYTE *pBVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  FUN_1000dd08(0x19);
  CodePage = (undefined *)FUN_1000c972(param_1);
  if (DAT_1002aef4 == CodePage) {
    FUN_1000dd70(0x19);
    uVar3 = 0;
  }
  else if (CodePage == (undefined *)0x0) {
    FUN_1000c9ec();
    FUN_1000dd70(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    ppuVar4 = (undefined **)&DAT_1002af18;
    do {
      if (*ppuVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_1002adf0;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_1002af28 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_1002af10)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_1002adf0 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_1002aef4 = CodePage;
        DAT_1002aef8 = FUN_1000c9ad((int)CodePage);
        iVar7 = local_8 * 0x30;
        DAT_1002af00 = *(undefined4 *)(&DAT_1002af1c + iVar7);
        DAT_1002af04 = *(undefined4 *)(&DAT_1002af20 + iVar7);
        DAT_1002af08 = *(undefined4 *)(&DAT_1002af24 + iVar7);
        FUN_1000dd70(0x19);
        return 0;
      }
      ppuVar4 = ppuVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (ppuVar4 < &PTR_DAT_1002b008);
    BVar5 = GetCPInfo((UINT)CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_1002adf0;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        DAT_1002aef8 = 0;
        DAT_1002aef4 = (undefined *)0x0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_1002adf0 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_1002adf0 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_1002aef4 = CodePage;
        DAT_1002aef8 = FUN_1000c9ad((int)CodePage);
      }
      DAT_1002af00 = 0;
      DAT_1002af04 = 0;
      DAT_1002af08 = 0;
      FUN_1000dd70(0x19);
      uVar3 = 0;
    }
    else if (DAT_1002af0c == 0) {
      FUN_1000dd70(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_1000c9ec();
      FUN_1000dd70(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}


