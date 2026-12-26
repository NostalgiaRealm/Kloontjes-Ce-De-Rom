
/* ==== FUN_10011ff0 @ 10011ff0 ==== 
 * signature: undefined4 __thiscall FUN_10011ff0(void * this, undefined4 * param_1)
 * body: 10011ff0-100122d4
 */

undefined4 __thiscall FUN_10011ff0(void *this,undefined4 *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  byte *_Dest;
  int iVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  char *_Source;
  int iVar11;
  char *pcVar12;
  byte local_44 [5];
  undefined1 local_3f;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [12];
  
  *param_1 = 0;
  if (*(int *)((int)this + 0x104) == 0) {
    return 0;
  }
  if (this == (void *)0xfffffed8) {
    *param_1 = 0;
    return 0;
  }
  iVar6 = -1;
  _Source = (char *)((int)this + 0x128);
  pcVar12 = _Source;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  if (iVar6 != -8) {
    *param_1 = 0;
    return 0;
  }
  cVar2 = *(char *)((int)this + 0x12d);
  if ((cVar2 < '0') || ('9' < cVar2)) {
    cVar4 = -0x37;
  }
  else {
    cVar4 = -0x30;
  }
  pcVar12 = *(char **)((int)this + 0x104);
  lVar5 = _atol(pcVar12);
  local_38 = (int)(char)(cVar2 + cVar4);
  _sprintf(pcVar12,s__05lu_10043258,lVar5 + local_38);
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
  local_3f = 0;
  _Dest = (byte *)FUN_100334e0(5);
  _strncpy((char *)_Dest,_Source,5);
  _strncpy((char *)local_44,_Source,5);
  iVar6 = 0;
  do {
    iVar10 = iVar6 + 1;
    _Dest[iVar6] = _Dest[iVar6] - 0x30;
    local_44[iVar6] = local_44[iVar6] - 0x30;
    iVar6 = iVar10;
  } while (iVar10 < 5);
  local_3c = 1;
  iVar6 = 0;
  do {
    bVar3 = _Dest[iVar6];
    if (iVar6 < 4) {
      bVar7 = (_Dest + iVar6)[1];
    }
    else {
      bVar7 = *_Dest;
    }
    bVar7 = (char)local_3c * bVar7;
    pbVar1 = local_44 + bVar3 % 5;
    bVar8 = *pbVar1 + bVar7;
    iVar10 = 1;
    *pbVar1 = bVar8;
    iVar9 = 0;
    *pbVar1 = bVar8 % 10;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + (uint)local_44[iVar9] * iVar10;
      iVar10 = iVar10 * 10;
      if (iVar9 == iVar6) {
        local_34 = iVar10;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 5);
    iVar9 = 4;
    iVar11 = iVar11 + local_30[iVar6 % 0xb & 0xff] * (uint)bVar3 + (uint)bVar7 * local_34 * local_3c
    ;
    do {
      iVar10 = iVar10 / 10;
      local_44[iVar9] = (byte)(iVar11 / iVar10);
      local_44[iVar9] = (byte)(((ushort)(iVar11 / iVar10) & 0xff) % 10);
      iVar11 = iVar11 % iVar10;
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
    iVar6 = iVar6 + 1;
    local_3c = -local_3c;
  } while (iVar6 < 5);
  iVar6 = 0;
  do {
    iVar10 = iVar6 + 1;
    _Dest[iVar6] = _Dest[iVar6] + 0x30;
    local_44[iVar6] = local_44[iVar6] + 0x30;
    iVar6 = iVar10;
  } while (iVar10 < 5);
  iVar10 = 0;
  FUN_100334c0(_Dest);
  pcVar12 = *(char **)((int)this + 0x104);
  iVar6 = 0;
  do {
    iVar9 = iVar6 + 1;
    iVar10 = iVar10 + ((int)pcVar12[iVar6] ^ (uint)local_44[iVar6]);
    iVar6 = iVar9;
  } while (iVar9 < 5);
  lVar5 = _atol(pcVar12);
  _sprintf(pcVar12,s__05lu_10043258,lVar5 - local_38);
  if (iVar10 != 0) {
    *param_1 = 0;
    return 0;
  }
  *param_1 = 1;
  return 1;
}


