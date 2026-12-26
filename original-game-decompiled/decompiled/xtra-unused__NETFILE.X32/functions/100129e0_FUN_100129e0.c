
/* ==== FUN_100129e0 @ 100129e0 ==== 
 * signature: undefined __stdcall FUN_100129e0(void)
 * body: 100129e0-10012cbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100129e0(void)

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
  DAT_1001cf10 = 0;
  DAT_1001c380 = 0xffffffff;
  DAT_1001c370 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    FUN_1000de80(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_1001cf18);
    if (DVar3 != 0) {
      DAT_1001c2d0 = DAT_1001cf18 * 0x3c;
      DAT_1001cf10 = 1;
      if (DAT_1001cf5e != 0) {
        DAT_1001c2d0 = DAT_1001c2d0 + DAT_1001cf6c * 0x3c;
      }
      if ((DAT_1001cfb2 == 0) || (DAT_1001cfc0 == 0)) {
        DAT_1001c2d4 = 0;
      }
      else {
        DAT_1001c2d4 = 1;
        _DAT_1001c2d8 = (DAT_1001cfc0 - DAT_1001cf6c) * 0x3c;
      }
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_1001c360,&DAT_1001cf1c,0x40);
      FID_conflict__mbtowc((wchar_t *)PTR_DAT_1001c364,&DAT_1001cf70,0x40);
      PTR_DAT_1001c364[0x3f] = 0;
      PTR_DAT_1001c360[0x3f] = PTR_DAT_1001c364[0x3f];
      return;
    }
  }
  else {
    if (*_Source != 0) {
      pbVar9 = _Source;
      pbVar8 = DAT_1001c368;
      if (DAT_1001c368 == (byte *)0x0) {
LAB_10012b48:
        FUN_10010990(DAT_1001c368);
        uVar6 = 0xffffffff;
        pbVar9 = _Source;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 != 0);
        DAT_1001c368 = (byte *)FUN_10010a70(~uVar6);
        if (DAT_1001c368 == (byte *)0x0) {
          FUN_1000de80(0xc);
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
        pbVar8 = DAT_1001c368;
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
        FUN_1000de80(0xc);
        pbVar9 = _Source + 3;
        _strncpy(PTR_DAT_1001c360,(char *)_Source,3);
        PTR_DAT_1001c360[3] = 0;
        bVar1 = *pbVar9;
        if (bVar1 == 0x2d) {
          pbVar9 = _Source + 4;
        }
        lVar5 = _atol((char *)pbVar9);
        DAT_1001c2d0 = lVar5 * 0xe10;
        for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
            pbVar9 = pbVar9 + 1) {
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_1001c2d0 = DAT_1001c2d0 + lVar5 * 0x3c;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
          if (*pbVar9 == 0x3a) {
            pbVar9 = pbVar9 + 1;
            lVar5 = _atol((char *)pbVar9);
            DAT_1001c2d0 = DAT_1001c2d0 + lVar5;
            bVar2 = *pbVar9;
            while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
              pbVar9 = pbVar9 + 1;
              bVar2 = *pbVar9;
            }
          }
        }
        if (bVar1 == 0x2d) {
          DAT_1001c2d0 = -DAT_1001c2d0;
        }
        DAT_1001c2d4 = (int)(char)*pbVar9;
        if (DAT_1001c2d4 != 0) {
          _strncpy(PTR_DAT_1001c364,(char *)pbVar9,3);
          PTR_DAT_1001c364[3] = 0;
          return;
        }
        *PTR_DAT_1001c364 = 0;
        return;
      }
      do {
        bVar1 = *pbVar9;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_10012b3b:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_10012b40;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_10012b3b;
        pbVar9 = pbVar9 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_10012b40:
      if (iVar4 != 0) goto LAB_10012b48;
    }
    FUN_1000de80(0xc);
  }
  return;
}


