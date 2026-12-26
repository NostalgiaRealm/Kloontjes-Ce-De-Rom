
/* ==== FUN_10020ce0 @ 10020ce0 ==== 
 * signature: undefined __thiscall FUN_10020ce0(void * this, int param_1)
 * body: 10020ce0-10020fdf
 */

void __thiscall FUN_10020ce0(void *this,int param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char *_Source;
  long lVar5;
  byte *_Dest;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  byte local_44 [5];
  undefined1 local_3f;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [12];
  
  if (param_1 == 0) {
    FUN_100182c0(*(undefined4 *)((int)this + 0x48),0,this);
    return;
  }
  if (0x32 < *(int *)(param_1 + 0xc)) {
    FUN_10018310(s_ACBDFE_100356f8,param_1,this);
    return;
  }
  _Source = (char *)(param_1 + 0x10);
  if (*_Source == -1) {
    FUN_100182c0(*(undefined4 *)((int)this + 0x48),param_1,this);
    return;
  }
  uVar6 = 0xffffffff;
  pcVar13 = _Source;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  cVar2 = *(char *)(param_1 + 0xe + ~uVar6);
  if ((cVar2 < '0') || ('9' < cVar2)) {
    cVar4 = -0x37;
  }
  else {
    cVar4 = -0x30;
  }
  pcVar13 = *(char **)((int)this + 0x4c);
  lVar5 = _atol(pcVar13);
  local_38 = (int)(char)(cVar2 + cVar4);
  _sprintf(pcVar13,s__05lu_10035448,lVar5 + local_38);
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
  _Dest = (byte *)FUN_100262a0(5);
  _strncpy((char *)_Dest,_Source,5);
  _strncpy((char *)local_44,_Source,5);
  iVar7 = 0;
  do {
    iVar11 = iVar7 + 1;
    _Dest[iVar7] = _Dest[iVar7] - 0x30;
    local_44[iVar7] = local_44[iVar7] - 0x30;
    iVar7 = iVar11;
  } while (iVar11 < 5);
  local_3c = 1;
  iVar7 = 0;
  do {
    bVar3 = _Dest[iVar7];
    if (iVar7 < 4) {
      bVar8 = (_Dest + iVar7)[1];
    }
    else {
      bVar8 = *_Dest;
    }
    bVar8 = (char)local_3c * bVar8;
    pbVar1 = local_44 + bVar3 % 5;
    bVar9 = *pbVar1 + bVar8;
    iVar11 = 1;
    *pbVar1 = bVar9;
    iVar10 = 0;
    *pbVar1 = bVar9 % 10;
    iVar12 = 0;
    do {
      iVar12 = iVar12 + (uint)local_44[iVar10] * iVar11;
      iVar11 = iVar11 * 10;
      if (iVar10 == iVar7) {
        local_34 = iVar11;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 5);
    iVar10 = 4;
    iVar12 = iVar12 + local_30[iVar7 % 0xb & 0xff] * (uint)bVar3 + (uint)bVar8 * local_34 * local_3c
    ;
    do {
      iVar11 = iVar11 / 10;
      local_44[iVar10] = (byte)(iVar12 / iVar11);
      local_44[iVar10] = (byte)(((ushort)(iVar12 / iVar11) & 0xff) % 10);
      iVar12 = iVar12 % iVar11;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
    iVar7 = iVar7 + 1;
    local_3c = -local_3c;
  } while (iVar7 < 5);
  iVar7 = 0;
  do {
    iVar11 = iVar7 + 1;
    _Dest[iVar7] = _Dest[iVar7] + 0x30;
    local_44[iVar7] = local_44[iVar7] + 0x30;
    iVar7 = iVar11;
  } while (iVar11 < 5);
  iVar11 = 0;
  FUN_10026180(_Dest);
  pcVar13 = *(char **)((int)this + 0x4c);
  iVar7 = 0;
  do {
    iVar10 = iVar7 + 1;
    iVar11 = iVar11 + ((int)pcVar13[iVar7] ^ (uint)local_44[iVar7]);
    iVar7 = iVar10;
  } while (iVar10 < 5);
  lVar5 = _atol(pcVar13);
  _sprintf(pcVar13,s__05lu_10035448,lVar5 - local_38);
  if (iVar11 != 0) {
    FUN_100182c0(*(undefined4 *)((int)this + 0x48),param_1,this);
    return;
  }
  FUN_10018310(_Source,param_1,this);
  return;
}


