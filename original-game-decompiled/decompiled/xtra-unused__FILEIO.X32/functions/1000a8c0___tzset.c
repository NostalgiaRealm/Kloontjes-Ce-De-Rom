
/* ==== __tzset @ 1000a8c0 ==== 
 * signature: void __cdecl __tzset(void)
 * body: 1000a8c0-1000ab66
 * note: Library Function - Single Match  __tzset  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 1998 Release */

void __cdecl __tzset(void)

{
  byte bVar1;
  byte bVar2;
  byte *_Source;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  
  DAT_10014f10 = 0;
  DAT_100145e0 = 0xffffffff;
  DAT_100145d0 = 0xffffffff;
  _Source = (byte *)_getenv("TZ");
  if (_Source == (byte *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10014f18);
    if (DVar3 != 0) {
      DAT_10014530 = DAT_10014f18 * 0x3c;
      DAT_10014f10 = 1;
      if (DAT_10014f5e != 0) {
        DAT_10014530 = DAT_10014530 + DAT_10014f6c * 0x3c;
      }
      if ((DAT_10014fb2 == 0) || (DAT_10014fc0 == 0)) {
        DAT_10014534 = 0;
        _DAT_10014538 = 0;
      }
      else {
        DAT_10014534 = 1;
        _DAT_10014538 = (DAT_10014fc0 - DAT_10014f6c) * 0x3c;
      }
      _wcstombs(PTR_DAT_100145c0,(wchar_t *)&DAT_10014f1c,0x40);
      _wcstombs(PTR_DAT_100145c4,(wchar_t *)&DAT_10014f70,0x40);
      PTR_DAT_100145c4[0x3f] = 0;
      PTR_DAT_100145c0[0x3f] = PTR_DAT_100145c4[0x3f];
      return;
    }
  }
  else if (*_Source != 0) {
    pbVar9 = _Source;
    pbVar8 = DAT_100145c8;
    if (DAT_100145c8 != (byte *)0x0) {
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_1000aa09:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_1000aa0e;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_1000aa09;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_1000aa0e:
      if (iVar4 == 0) {
        return;
      }
    }
    _free(DAT_100145c8);
    uVar6 = 0xffffffff;
    pbVar9 = _Source;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar1 != 0);
    DAT_100145c8 = _malloc(~uVar6);
    if (DAT_100145c8 != (byte *)0x0) {
      uVar6 = 0xffffffff;
      pbVar9 = _Source;
      do {
        pbVar8 = pbVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar8 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar8;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar9 = pbVar8 + -uVar6;
      pbVar8 = DAT_100145c8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar8 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar8 = pbVar8 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar8 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar8 = pbVar8 + 1;
      }
      pbVar9 = _Source + 3;
      _strncpy(PTR_DAT_100145c0,(char *)_Source,3);
      PTR_DAT_100145c0[3] = 0;
      bVar1 = *pbVar9;
      if (bVar1 == 0x2d) {
        pbVar9 = _Source + 4;
      }
      lVar5 = _atol((char *)pbVar9);
      DAT_10014530 = lVar5 * 0xe10;
      for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar9 = pbVar9 + 1) {
      }
      if (*pbVar9 == 0x3a) {
        pbVar9 = pbVar9 + 1;
        lVar5 = _atol((char *)pbVar9);
        DAT_10014530 = DAT_10014530 + lVar5 * 0x3c;
        bVar2 = *pbVar9;
        while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9;
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_10014530 = DAT_10014530 + lVar5;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_10014530 = -DAT_10014530;
      }
      DAT_10014534 = (int)(char)*pbVar9;
      if (DAT_10014534 != 0) {
        _strncpy(PTR_DAT_100145c4,(char *)pbVar9,3);
        PTR_DAT_100145c4[3] = 0;
        return;
      }
      *PTR_DAT_100145c4 = 0;
    }
  }
  return;
}


