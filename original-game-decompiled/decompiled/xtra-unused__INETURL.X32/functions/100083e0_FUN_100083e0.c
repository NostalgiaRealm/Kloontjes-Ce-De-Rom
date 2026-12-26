
/* ==== FUN_100083e0 @ 100083e0 ==== 
 * signature: undefined __stdcall FUN_100083e0(void)
 * body: 100083e0-100086bc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100083e0(void)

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
  
  __lock(0xc);
  DAT_10011dc0 = 0;
  DAT_100108f8 = 0xffffffff;
  DAT_100108e8 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_10006c20(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10011dc8);
    if (DVar3 != 0) {
      DAT_10010848 = DAT_10011dc8 * 0x3c;
      DAT_10011dc0 = 1;
      if (DAT_10011e0e != 0) {
        DAT_10010848 = DAT_10010848 + DAT_10011e1c * 0x3c;
      }
      if ((DAT_10011e62 == 0) || (DAT_10011e70 == 0)) {
        DAT_1001084c = 0;
      }
      else {
        DAT_1001084c = 1;
        _DAT_10010850 = (DAT_10011e70 - DAT_10011e1c) * 0x3c;
      }
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_100108d8,&DAT_10011dcc,0x40);
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_100108dc,&DAT_10011e20,0x40);
      PTR_DAT_100108dc[0x3f] = 0;
      PTR_DAT_100108d8[0x3f] = PTR_DAT_100108dc[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_100108e0;
      if (DAT_100108e0 == (byte *)0x0) {
LAB_10008548:
        FUN_100065c0(DAT_100108e0);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_100108e0 = (byte *)FUN_100065e0(~uVar6);
        if (DAT_100108e0 == (byte *)0x0) {
          FUN_10006c20(0xc);
          return;
        }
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
        pbVar8 = DAT_100108e0;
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
        FUN_10006c20(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_100108d8,(char *)_Source,3);
        PTR_DAT_100108d8[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_10010848 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_10010848 = DAT_10010848 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_10010848 = DAT_10010848 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_10010848 = -DAT_10010848;
        }
        DAT_1001084c = (int)(char)*pbVar9;
        if (DAT_1001084c != 0) {
          _strncpy(PTR_DAT_100108dc,(char *)pbVar9,3);
          PTR_DAT_100108dc[3] = 0;
          return;
        }
        *PTR_DAT_100108dc = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_1000853b:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_10008540;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_1000853b;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_10008540:
      if (iVar4 != 0) goto LAB_10008548;
    }
    FUN_10006c20(0xc);
  }
  return;
}


