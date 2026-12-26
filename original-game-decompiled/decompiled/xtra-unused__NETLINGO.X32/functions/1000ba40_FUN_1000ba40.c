
/* ==== FUN_1000ba40 @ 1000ba40 ==== 
 * signature: undefined __stdcall FUN_1000ba40(void)
 * body: 1000ba40-1000bd1c
 */

void FUN_1000ba40(void)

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
  DAT_10017c20 = 0;
  DAT_10017130 = 0xffffffff;
  DAT_10017120 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_10008440(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10017c28);
    if (DVar3 != 0) {
      DAT_10017080 = DAT_10017c28 * 0x3c;
      DAT_10017c20 = 1;
      if (DAT_10017c6e != 0) {
        DAT_10017080 = DAT_10017080 + DAT_10017c7c * 0x3c;
      }
      if ((DAT_10017cc2 == 0) || (DAT_10017cd0 == 0)) {
        DAT_10017084 = 0;
      }
      else {
        DAT_10017084 = 1;
        DAT_10017088 = (DAT_10017cd0 - DAT_10017c7c) * 0x3c;
      }
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_10017110,&DAT_10017c2c,0x40);
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_10017114,&DAT_10017c80,0x40);
      PTR_DAT_10017114[0x3f] = 0;
      PTR_DAT_10017110[0x3f] = PTR_DAT_10017114[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_10017118;
      if (DAT_10017118 == (byte *)0x0) {
LAB_1000bba8:
        FUN_1000afe0(DAT_10017118);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_10017118 = (byte *)FUN_1000b0c0(~uVar6);
        if (DAT_10017118 == (byte *)0x0) {
          FUN_10008440(0xc);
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
        pbVar8 = DAT_10017118;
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
        FUN_10008440(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_10017110,(char *)_Source,3);
        PTR_DAT_10017110[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_10017080 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_10017080 = DAT_10017080 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_10017080 = DAT_10017080 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_10017080 = -DAT_10017080;
        }
        DAT_10017084 = (int)(char)*pbVar9;
        if (DAT_10017084 != 0) {
          _strncpy(PTR_DAT_10017114,(char *)pbVar9,3);
          PTR_DAT_10017114[3] = 0;
          return;
        }
        *PTR_DAT_10017114 = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_1000bb9b:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_1000bba0;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_1000bb9b;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_1000bba0:
      if (iVar4 != 0) goto LAB_1000bba8;
    }
    FUN_10008440(0xc);
  }
  return;
}


