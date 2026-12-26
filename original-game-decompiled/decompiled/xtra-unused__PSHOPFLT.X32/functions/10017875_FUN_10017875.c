
/* ==== FUN_10017875 @ 10017875 ==== 
 * signature: undefined4 __cdecl FUN_10017875(int param_1)
 * body: 10017875-10017a59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10017875(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  undefined4 uVar3;
  UINT *pUVar4;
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
  
  FUN_10015a17(0x19);
  CodePage = FUN_100177d7(param_1);
  if (DAT_1001f044 == CodePage) {
    FUN_10015a7f(0x19);
    uVar3 = 0;
  }
  else if (CodePage == 0) {
    FUN_10017851();
    FUN_10015a7f(0x19);
    uVar3 = 0;
  }
  else {
    local_8 = 0;
    pUVar4 = &DAT_1001f068;
    do {
      if (*pUVar4 == CodePage) {
        uVar9 = 0;
        puVar10 = &DAT_1001ef40;
        for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        *(undefined1 *)puVar10 = 0;
        local_c = local_8 * 6;
        do {
          pbVar11 = &DAT_1001f078 + (local_c + uVar9) * 8;
          bVar2 = *pbVar11;
          while ((bVar2 != 0 && (pbVar11[1] != 0))) {
            uVar6 = (uint)*pbVar11;
            if (uVar6 <= pbVar11[1]) {
              bVar2 = (&DAT_1001f060)[uVar9];
              do {
                pbVar1 = (byte *)((int)&DAT_1001ef40 + uVar6 + 1);
                *pbVar1 = *pbVar1 | bVar2;
                uVar6 = uVar6 + 1;
              } while (uVar6 <= pbVar11[1]);
            }
            pbVar11 = pbVar11 + 2;
            bVar2 = *pbVar11;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 4);
        DAT_1001f044 = CodePage;
        _DAT_1001f048 = FUN_10017812(CodePage);
        iVar7 = local_8 * 0x30;
        DAT_1001f050 = *(undefined4 *)(&DAT_1001f06c + iVar7);
        DAT_1001f054 = *(undefined4 *)(&DAT_1001f070 + iVar7);
        DAT_1001f058 = *(undefined4 *)(&DAT_1001f074 + iVar7);
        FUN_10015a7f(0x19);
        return 0;
      }
      pUVar4 = pUVar4 + 0xc;
      local_8 = local_8 + 1;
    } while (pUVar4 < &DAT_1001f158);
    BVar5 = GetCPInfo(CodePage,&local_20);
    if (BVar5 == 1) {
      puVar10 = &DAT_1001ef40;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      if (local_20.MaxCharSize < 2) {
        _DAT_1001f048 = 0;
        DAT_1001f044 = 0;
      }
      else {
        pBVar8 = local_20.LeadByte;
        while ((local_20.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
          uVar9 = (uint)*pBVar8;
          if (uVar9 <= pBVar8[1]) {
            do {
              pbVar11 = (byte *)((int)&DAT_1001ef40 + uVar9 + 1);
              *pbVar11 = *pbVar11 | 4;
              uVar9 = uVar9 + 1;
            } while (uVar9 <= pBVar8[1]);
          }
          pBVar8 = pBVar8 + 2;
          local_20.LeadByte[0] = *pBVar8;
        }
        uVar9 = 1;
        do {
          pbVar11 = (byte *)((int)&DAT_1001ef40 + uVar9 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar9 = uVar9 + 1;
        } while (uVar9 < 0xff);
        DAT_1001f044 = CodePage;
        _DAT_1001f048 = FUN_10017812(CodePage);
      }
      DAT_1001f050 = 0;
      DAT_1001f054 = 0;
      DAT_1001f058 = 0;
      FUN_10015a7f(0x19);
      uVar3 = 0;
    }
    else if (DAT_1001f05c == 0) {
      FUN_10015a7f(0x19);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_10017851();
      FUN_10015a7f(0x19);
      uVar3 = 0;
    }
  }
  return uVar3;
}


