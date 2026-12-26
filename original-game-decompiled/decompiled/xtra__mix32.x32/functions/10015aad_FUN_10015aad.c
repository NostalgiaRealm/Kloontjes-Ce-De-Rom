
/* ==== FUN_10015aad @ 10015aad ==== 
 * signature: undefined __stdcall FUN_10015aad(void)
 * body: 10015aad-10015c8b
 */

void FUN_10015aad(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  DWORD DVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  bool bVar9;
  _TIME_ZONE_INFORMATION local_b0;
  
  FUN_10012d81(0xc);
  puVar4 = (uint *)FUN_100170d6(&DAT_1001da38);
  if (puVar4 == (uint *)0x0) {
    DVar5 = GetTimeZoneInformation(&local_b0);
    if (DVar5 != 0xffffffff) {
      DAT_1001da40 = local_b0.Bias * 0x3c;
      if (local_b0.StandardDate.wMonth != 0) {
        DAT_1001da40 = DAT_1001da40 + local_b0.StandardBias * 0x3c;
      }
      if ((local_b0.DaylightDate.wMonth == 0) || (DAT_1001da44 = 1, local_b0.DaylightBias == 0)) {
        DAT_1001da44 = 0;
      }
      *PTR_DAT_1001da50 = 0;
      *PTR_DAT_1001da54 = 0;
    }
  }
  else if ((char)*puVar4 != '\0') {
    puVar8 = puVar4;
    pbVar7 = DAT_1001da30;
    if (DAT_1001da30 != (byte *)0x0) {
      do {
        bVar1 = (byte)*puVar8;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_10015b7e:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_10015b83;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)puVar8 + 1);
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_10015b7e;
        puVar8 = (uint *)((int)puVar8 + 2);
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_10015b83:
      if (iVar6 == 0) goto LAB_10015c7c;
    }
    FUN_10012223((int)DAT_1001da30);
    DAT_1001da30 = (byte *)FUN_100170b0(puVar4);
    FUN_10012de9(0xc);
    puVar8 = (uint *)((int)puVar4 + 3);
    FUN_100117f0(PTR_DAT_1001da50,(char *)puVar4,3);
    cVar2 = *(char *)puVar8;
    if (cVar2 == '-') {
      puVar8 = puVar4 + 1;
    }
    iVar6 = FUN_10017019((byte *)puVar8);
    DAT_1001da40 = iVar6 * 0xe10;
    for (; (cVar3 = (char)*puVar8, cVar3 == '+' || (('/' < cVar3 && (cVar3 < ':'))));
        puVar8 = (uint *)((int)puVar8 + 1)) {
    }
    if ((char)*puVar8 == ':') {
      puVar8 = (uint *)((int)puVar8 + 1);
      iVar6 = FUN_10017019((byte *)puVar8);
      DAT_1001da40 = DAT_1001da40 + iVar6 * 0x3c;
      cVar3 = *(char *)puVar8;
      while (('/' < cVar3 && ((char)*puVar8 < ':'))) {
        puVar8 = (uint *)((int)puVar8 + 1);
        cVar3 = *(char *)puVar8;
      }
      if ((char)*puVar8 == ':') {
        puVar8 = (uint *)((int)puVar8 + 1);
        iVar6 = FUN_10017019((byte *)puVar8);
        DAT_1001da40 = DAT_1001da40 + iVar6;
        cVar3 = *(char *)puVar8;
        while (('/' < cVar3 && ((char)*puVar8 < ':'))) {
          puVar8 = (uint *)((int)puVar8 + 1);
          cVar3 = *(char *)puVar8;
        }
      }
    }
    if (cVar2 == '-') {
      DAT_1001da40 = -DAT_1001da40;
    }
    DAT_1001da44 = (int)(char)*puVar8;
    if (DAT_1001da44 != 0) {
      FUN_100117f0(PTR_DAT_1001da54,(char *)puVar8,3);
      return;
    }
    *PTR_DAT_1001da54 = 0;
    return;
  }
LAB_10015c7c:
  FUN_10012de9(0xc);
  return;
}


