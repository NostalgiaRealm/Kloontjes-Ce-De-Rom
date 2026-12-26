
/* ==== FUN_1002583e @ 1002583e ==== 
 * signature: undefined4 __cdecl FUN_1002583e(int param_1)
 * body: 1002583e-100259cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_1002583e(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  BYTE *pBVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  _cpinfo local_20;
  int local_c;
  int local_8;
  
  CodePage = FUN_1002577a(param_1);
  if (DAT_1008ce94 != CodePage) {
    if (CodePage != 0) {
      local_8 = 0;
      pUVar3 = &DAT_1008ceb8;
      do {
        if (*pUVar3 == CodePage) {
          uVar8 = 0;
          puVar9 = &DAT_1008cd90;
          for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          *(undefined1 *)puVar9 = 0;
          local_c = local_8 * 6;
          do {
            pbVar10 = &DAT_1008cec8 + (local_c + uVar8) * 8;
            bVar2 = *pbVar10;
            while ((bVar2 != 0 && (pbVar10[1] != 0))) {
              uVar5 = (uint)*pbVar10;
              if (uVar5 <= pbVar10[1]) {
                bVar2 = (&DAT_1008ceb0)[uVar8];
                do {
                  pbVar1 = (byte *)((int)&DAT_1008cd90 + uVar5 + 1);
                  *pbVar1 = *pbVar1 | bVar2;
                  uVar5 = uVar5 + 1;
                } while (uVar5 <= pbVar10[1]);
              }
              pbVar10 = pbVar10 + 2;
              bVar2 = *pbVar10;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 4);
          DAT_1008ce94 = CodePage;
          _DAT_1008ce98 = FUN_100257c3(CodePage);
          local_8 = local_8 * 0x30;
          DAT_1008cea0 = *(undefined4 *)(&DAT_1008cebc + local_8);
          DAT_1008cea4 = *(undefined4 *)(&DAT_1008cec0 + local_8);
          DAT_1008cea8 = *(undefined4 *)(&DAT_1008cec4 + local_8);
          return 0;
        }
        pUVar3 = pUVar3 + 0xc;
        local_8 = local_8 + 1;
      } while (pUVar3 < &DAT_1008cfa8);
      BVar4 = GetCPInfo(CodePage,&local_20);
      if (BVar4 == 1) {
        puVar9 = &DAT_1008cd90;
        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        *(undefined1 *)puVar9 = 0;
        if (local_20.MaxCharSize < 2) {
          _DAT_1008ce98 = 0;
          DAT_1008ce94 = 0;
        }
        else {
          pBVar7 = local_20.LeadByte;
          while ((local_20.LeadByte[0] != 0 && (pBVar7[1] != 0))) {
            uVar8 = (uint)*pBVar7;
            if (uVar8 <= pBVar7[1]) {
              do {
                pbVar10 = (byte *)((int)&DAT_1008cd90 + uVar8 + 1);
                *pbVar10 = *pbVar10 | 4;
                uVar8 = uVar8 + 1;
              } while (uVar8 <= pBVar7[1]);
            }
            pBVar7 = pBVar7 + 2;
            local_20.LeadByte[0] = *pBVar7;
          }
          uVar8 = 1;
          do {
            pbVar10 = (byte *)((int)&DAT_1008cd90 + uVar8 + 1);
            *pbVar10 = *pbVar10 | 8;
            uVar8 = uVar8 + 1;
          } while (uVar8 < 0xff);
          DAT_1008ce94 = CodePage;
          _DAT_1008ce98 = FUN_100257c3(CodePage);
        }
        DAT_1008cea0 = 0;
        DAT_1008cea4 = 0;
        DAT_1008cea8 = 0;
        return 0;
      }
      if (DAT_1008ceac == 0) {
        return 0xffffffff;
      }
    }
    FUN_10025811();
  }
  return 0;
}


