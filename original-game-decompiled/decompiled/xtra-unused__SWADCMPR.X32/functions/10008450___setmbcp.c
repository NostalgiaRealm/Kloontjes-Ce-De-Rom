
/* ==== __setmbcp @ 10008450 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 10008450-10008672
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_10014634 == CodePage) {
    FUN_10007a60(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10007a60(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10014658;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10014530;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10014668 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10014650)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10014530 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_10014634 = CodePage;
      _DAT_10014638 = _CPtoLCID(CodePage);
      DAT_10014644 = *(undefined4 *)(&DAT_10014660 + local_18 * 0x30);
      DAT_10014640 = *(undefined4 *)(&DAT_1001465c + local_18 * 0x30);
      DAT_10014648 = *(undefined4 *)(local_18 * 0x30 + 0x10014664);
      FUN_10007a60(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10014748);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_10014530;
    for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_10014638 = 0;
      DAT_10014634 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar5 = (uint)*pBVar8;
        if (uVar5 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_10014530 + uVar5 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar5 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_10014530 + uVar5 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0xff);
      DAT_10014634 = CodePage;
      _DAT_10014638 = _CPtoLCID(CodePage);
    }
    DAT_10014640 = 0;
    DAT_10014644 = 0;
    DAT_10014648 = 0;
    FUN_10007a60(0x19);
    return 0;
  }
  if (DAT_1001464c == 0) {
    FUN_10007a60(0x19);
    return -1;
  }
  setSBCS();
  FUN_10007a60(0x19);
  return 0;
}


