
/* ==== FUN_10002b30 @ 10002b30 ==== 
 * signature: int __thiscall FUN_10002b30(void * this, int param_1)
 * body: 10002b30-10002d44
 */

int __thiscall FUN_10002b30(void *this,int param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  
  *(int *)((int)this + 0x20c) = param_1;
  if (param_1 == 0) {
    return 0;
  }
  pcVar3 = (char *)FUN_10005c90(0x400);
  iVar8 = 0;
  if (0 < *(int *)(*(int *)((int)this + 0x20c) + 3000)) {
    iVar9 = 0;
    do {
      if (*(int *)((int)this + 0x210) == 0) {
LAB_10002bc0:
        pcVar10 = (char *)(*(int *)((int)this + 0x20c) + iVar9);
      }
      else {
        pcVar10 = s_Connection_100101c8;
        pbVar5 = (byte *)(*(int *)((int)this + 0x20c) + iVar9);
        do {
          bVar2 = *pbVar5;
          bVar13 = bVar2 < (byte)*pcVar10;
          if (bVar2 != *pcVar10) {
LAB_10002bb0:
            iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_10002bb5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar5[1];
          bVar13 = bVar2 < (byte)pcVar10[1];
          if (bVar2 != pcVar10[1]) goto LAB_10002bb0;
          pbVar5 = pbVar5 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar2 != 0);
        iVar4 = 0;
LAB_10002bb5:
        if (iVar4 != 0) goto LAB_10002bc0;
        pcVar10 = s_Proxy_connection_100101b4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar3;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = (char *)&DAT_100101b0;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = pcVar3;
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = (char *)(*(int *)((int)this + 0x20c) + 0x5dc + iVar9);
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = pcVar3;
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = (char *)&DAT_10010030;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = pcVar3;
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar10 = pcVar3;
      do {
        pcVar12 = pcVar10;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar12 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar12;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar10 = (char *)((int)this + 0x218);
      do {
        pcVar11 = pcVar10;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar10 + 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar11;
      } while (cVar1 != '\0');
      iVar9 = iVar9 + 100;
      pcVar10 = pcVar12 + -uVar6;
      pcVar12 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar10 + 4;
        pcVar12 = pcVar12 + 4;
      }
      iVar8 = iVar8 + 1;
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar12 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        pcVar12 = pcVar12 + 1;
      }
    } while (iVar8 < *(int *)(*(int *)((int)this + 0x20c) + 3000));
  }
  FUN_10005c80(pcVar3);
  uVar6 = 0xffffffff;
  pcVar3 = (char *)&DAT_10010030;
  do {
    pcVar10 = pcVar3;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar10 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar10;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  iVar8 = -1;
  pcVar3 = (char *)((int)this + 0x218);
  do {
    pcVar12 = pcVar3;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    pcVar12 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar12;
  } while (cVar1 != '\0');
  pcVar3 = pcVar10 + -uVar6;
  pcVar10 = pcVar12 + -1;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar10 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar6 = 0xffffffff;
  pcVar3 = (char *)((int)this + 0x218);
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return ~uVar6 - 1;
}


