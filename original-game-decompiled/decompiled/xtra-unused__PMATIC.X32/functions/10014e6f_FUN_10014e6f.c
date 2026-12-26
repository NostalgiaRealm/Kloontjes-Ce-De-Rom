
/* ==== FUN_10014e6f @ 10014e6f ==== 
 * signature: undefined4 __cdecl FUN_10014e6f(int param_1)
 * body: 10014e6f-10015053
 */

undefined4 __cdecl FUN_10014e6f(int param_1)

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
  
  FUN_10016167(0x19);
  CodePage = (undefined *)FUN_10014dd1(param_1);
  if (DAT_100352ac == CodePage) {
    FUN_100161cf(0x19);
    uVar3 = 0;
  }
  else if (CodePage == (undefined *)0x0) {
    FUN_10014e4b();
    FUN_100161cf(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    ppuVar4 = (undefined **)&DAT_100352d0;
    do {
      if (*ppuVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_100351a8;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_100352e0 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_100352c8)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_100351a8 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_100352ac = CodePage;
        DAT_100352b0 = FUN_10014e0c((int)CodePage);
        iVar7 = local_8 * 0x30;
        DAT_100352b8 = *(undefined4 *)(&DAT_100352d4 + iVar7);
        DAT_100352bc = *(undefined4 *)(&DAT_100352d8 + iVar7);
        DAT_100352c0 = *(undefined4 *)(&DAT_100352dc + iVar7);
        FUN_100161cf(0x19);
        return 0;
      }
      ppuVar4 = ppuVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (ppuVar4 < &PTR_DAT_100353c0);
    BVar5 = GetCPInfo((UINT)CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_100351a8;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        DAT_100352b0 = 0;
        DAT_100352ac = (undefined *)0x0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_100351a8 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_100351a8 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_100352ac = CodePage;
        DAT_100352b0 = FUN_10014e0c((int)CodePage);
      }
      DAT_100352b8 = 0;
      DAT_100352bc = 0;
      DAT_100352c0 = 0;
      FUN_100161cf(0x19);
      uVar3 = 0;
    }
    else if (DAT_100352c4 == 0) {
      FUN_100161cf(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_10014e4b();
      FUN_100161cf(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}


