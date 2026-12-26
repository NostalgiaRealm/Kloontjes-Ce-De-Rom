
/* ==== FUN_10020fe0 @ 10020fe0 ==== 
 * signature: undefined4 __thiscall FUN_10020fe0(void * this, char * param_1)
 * body: 10020fe0-100212ca
 */

undefined4 __thiscall FUN_10020fe0(void *this,char *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  byte *_Dest;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  char *pcVar16;
  uint *puVar17;
  byte local_4c [5];
  undefined1 local_47;
  int local_44;
  uint *local_40;
  void *local_3c;
  int local_38;
  int local_34;
  int local_30 [12];
  
  local_40 = (uint *)**(undefined4 **)((int)this + 0x5c);
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar6 = -1;
  pcVar16 = param_1;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar16;
    pcVar16 = pcVar16 + 1;
  } while (cVar2 != '\0');
  if (iVar6 != -8) {
    return 0;
  }
  local_3c = this;
  FUN_1001bc20(param_1);
  cVar2 = param_1[5];
  if ((cVar2 < '0') || ('9' < cVar2)) {
    cVar4 = -0x37;
  }
  else {
    cVar4 = -0x30;
  }
  pcVar16 = *(char **)((int)local_3c + 0x4c);
  lVar5 = _atol(pcVar16);
  local_38 = (int)(char)(cVar2 + cVar4);
  _sprintf(pcVar16,s__05lu_10035448,lVar5 + local_38);
  local_30[0] = 7;
  local_30[1] = 0xb;
  local_30[2] = 0xd;
  local_30[3] = 0x11;
  local_30[4] = 0x13;
  local_30[5] = 0x17;
  local_30[6] = 0x1d;
  local_30[7] = 0x1f;
  local_30[8] = 0x25;
  local_30[9] = 0x29;
  local_30[10] = 0x2b;
  local_30[0xb] = 0x2f;
  local_47 = 0;
  _Dest = (byte *)FUN_100262a0(5);
  _strncpy((char *)_Dest,param_1,5);
  _strncpy((char *)local_4c,param_1,5);
  iVar6 = 0;
  do {
    iVar12 = iVar6 + 1;
    _Dest[iVar6] = _Dest[iVar6] - 0x30;
    local_4c[iVar6] = local_4c[iVar6] - 0x30;
    iVar6 = iVar12;
  } while (iVar12 < 5);
  local_44 = 1;
  iVar6 = 0;
  do {
    bVar3 = _Dest[iVar6];
    if (iVar6 < 4) {
      bVar9 = (_Dest + iVar6)[1];
    }
    else {
      bVar9 = *_Dest;
    }
    bVar9 = (char)local_44 * bVar9;
    pbVar1 = local_4c + bVar3 % 5;
    bVar10 = *pbVar1 + bVar9;
    iVar12 = 1;
    *pbVar1 = bVar10;
    iVar11 = 0;
    *pbVar1 = bVar10 % 10;
    iVar13 = 0;
    do {
      iVar13 = iVar13 + (uint)local_4c[iVar11] * iVar12;
      iVar12 = iVar12 * 10;
      if (iVar11 == iVar6) {
        local_34 = iVar12;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 5);
    iVar11 = 4;
    iVar13 = iVar13 + local_30[iVar6 % 0xb & 0xff] * (uint)bVar3 + (uint)bVar9 * local_44 * local_34
    ;
    do {
      iVar12 = iVar12 / 10;
      local_4c[iVar11] = (byte)(iVar13 / iVar12);
      local_4c[iVar11] = (byte)(((ushort)(iVar13 / iVar12) & 0xff) % 10);
      iVar13 = iVar13 % iVar12;
      iVar11 = iVar11 + -1;
    } while (-1 < iVar11);
    iVar6 = iVar6 + 1;
    local_44 = -local_44;
  } while (iVar6 < 5);
  iVar6 = 0;
  do {
    iVar12 = iVar6 + 1;
    _Dest[iVar6] = _Dest[iVar6] + 0x30;
    local_4c[iVar6] = local_4c[iVar6] + 0x30;
    iVar6 = iVar12;
  } while (iVar12 < 5);
  iVar12 = 0;
  FUN_10026180(_Dest);
  pcVar16 = *(char **)((int)local_3c + 0x4c);
  iVar6 = 0;
  do {
    iVar11 = iVar6 + 1;
    iVar12 = iVar12 + ((int)pcVar16[iVar6] ^ (uint)local_4c[iVar6]);
    iVar6 = iVar11;
  } while (iVar11 < 5);
  lVar5 = _atol(pcVar16);
  _sprintf(pcVar16,s__05lu_10035448,lVar5 - local_38);
  if ((iVar12 == 0) || (uVar7 = local_40[3], local_40[3] = uVar7 + 1, 0x32 < (int)(uVar7 + 1))) {
    uVar7 = 0xffffffff;
    *(char *)(local_40 + 4) = '\0';
    do {
      pcVar16 = param_1;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar16 = param_1 + 1;
      cVar2 = *param_1;
      param_1 = pcVar16;
    } while (cVar2 != '\0');
    uVar7 = ~uVar7;
    puVar15 = (uint *)(pcVar16 + -uVar7);
    puVar17 = local_40 + 4;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar17 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar17 = puVar17 + 1;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar17 = (char)*puVar15;
      puVar15 = (uint *)((int)puVar15 + 1);
      puVar17 = (uint *)((int)puVar17 + 1);
    }
    uVar14 = 1;
  }
  else {
    uVar14 = 0;
  }
  FUN_100022a0(local_40);
  return uVar14;
}


