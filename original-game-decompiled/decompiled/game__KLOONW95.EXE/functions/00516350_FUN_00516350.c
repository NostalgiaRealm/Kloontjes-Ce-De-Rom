
/* ==== FUN_00516350 @ 00516350 ==== 
 * signature: undefined __stdcall FUN_00516350(void)
 * body: 00516350-005165f4
 */

void FUN_00516350(void)

{
  byte bVar1;
  byte bVar2;
  byte *_Source;
  DWORD DVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  
  DAT_005362c8 = 0;
  DAT_0052c4e0 = 0xffffffff;
  DAT_0052c4d0 = 0xffffffff;
  _Source = (byte *)FID_conflict___getenv_lk("TZ");
  if (_Source == (byte *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_005362d0);
    if (DVar3 != 0) {
      DAT_0052c430 = DAT_005362d0 * 0x3c;
      DAT_005362c8 = 1;
      if (DAT_00536316 != 0) {
        DAT_0052c430 = DAT_0052c430 + DAT_00536324 * 0x3c;
      }
      if ((DAT_0053636a == 0) || (DAT_00536378 == 0)) {
        DAT_0052c434 = 0;
      }
      else {
        DAT_0052c434 = 1;
        DAT_0052c438 = (DAT_00536378 - DAT_00536324) * 0x3c;
      }
      FUN_00519ee0(PTR_DAT_0052c4c0,(LPCWSTR)&DAT_005362d4,0x40);
      FUN_00519ee0(PTR_DAT_0052c4c4,(LPCWSTR)&DAT_00536328,0x40);
      PTR_DAT_0052c4c4[0x3f] = 0;
      PTR_DAT_0052c4c0[0x3f] = PTR_DAT_0052c4c4[0x3f];
      return;
    }
  }
  else if (*_Source != 0) {
    pbVar9 = _Source;
    puVar8 = DAT_0052c4c8;
    if (DAT_0052c4c8 != (ushort *)0x0) {
      do {
        bVar1 = *pbVar9;
        bVar11 = bVar1 < (byte)*puVar8;
        if (bVar1 != (byte)*puVar8) {
LAB_00516497:
          iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0051649c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar11 = bVar1 < *(byte *)((int)puVar8 + 1);
        if (bVar1 != *(byte *)((int)puVar8 + 1)) goto LAB_00516497;
        pbVar9 = pbVar9 + 2;
        puVar8 = puVar8 + 1;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0051649c:
      if (iVar4 == 0) {
        return;
      }
    }
    FUN_0050d410((uint)DAT_0052c4c8);
    uVar6 = 0xffffffff;
    pbVar9 = _Source;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (bVar1 != 0);
    DAT_0052c4c8 = FUN_0050d300(~uVar6);
    if (DAT_0052c4c8 != (ushort *)0x0) {
      uVar6 = 0xffffffff;
      pbVar9 = _Source;
      do {
        pbVar10 = pbVar9;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pbVar10 = pbVar9 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar10;
      } while (bVar1 != 0);
      uVar6 = ~uVar6;
      pbVar9 = pbVar10 + -uVar6;
      puVar8 = DAT_0052c4c8;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)puVar8 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        puVar8 = puVar8 + 2;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(byte *)puVar8 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        puVar8 = (ushort *)((int)puVar8 + 1);
      }
      pbVar9 = _Source + 3;
      _strncpy(PTR_DAT_0052c4c0,(char *)_Source,3);
      PTR_DAT_0052c4c0[3] = 0;
      bVar1 = *pbVar9;
      if (bVar1 == 0x2d) {
        pbVar9 = _Source + 4;
      }
      lVar5 = _atol((char *)pbVar9);
      DAT_0052c430 = lVar5 * 0xe10;
      for (; (bVar2 = *pbVar9, bVar2 == 0x2b || (('/' < (char)bVar2 && ((char)bVar2 < ':'))));
          pbVar9 = pbVar9 + 1) {
      }
      if (*pbVar9 == 0x3a) {
        pbVar9 = pbVar9 + 1;
        lVar5 = _atol((char *)pbVar9);
        DAT_0052c430 = DAT_0052c430 + lVar5 * 0x3c;
        bVar2 = *pbVar9;
        while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9;
        }
        if (*pbVar9 == 0x3a) {
          pbVar9 = pbVar9 + 1;
          lVar5 = _atol((char *)pbVar9);
          DAT_0052c430 = DAT_0052c430 + lVar5;
          bVar2 = *pbVar9;
          while (('/' < (char)bVar2 && ((char)*pbVar9 < ':'))) {
            pbVar9 = pbVar9 + 1;
            bVar2 = *pbVar9;
          }
        }
      }
      if (bVar1 == 0x2d) {
        DAT_0052c430 = -DAT_0052c430;
      }
      DAT_0052c434 = (int)(char)*pbVar9;
      if (DAT_0052c434 != 0) {
        _strncpy(PTR_DAT_0052c4c4,(char *)pbVar9,3);
        PTR_DAT_0052c4c4[3] = 0;
        return;
      }
      *PTR_DAT_0052c4c4 = 0;
    }
  }
  return;
}


