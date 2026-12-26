
/* ==== FUN_10011c60 @ 10011c60 ==== 
 * signature: undefined4 __thiscall FUN_10011c60(void * this, char * param_1)
 * body: 10011c60-10011fa1
 */

undefined4 __thiscall FUN_10011c60(void *this,char *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  byte *_Dest;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *unaff_EDI;
  char *pcVar16;
  byte local_58 [5];
  undefined1 local_53;
  int local_50;
  int local_4c;
  int local_48;
  int local_44 [8];
  ushort local_24 [8];
  undefined1 local_14 [12];
  int *piStack_8;
  char *pcStack_4;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar8 = -1;
  pcVar15 = param_1;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar2 = *pcVar15;
    pcVar15 = pcVar15 + 1;
  } while (cVar2 != '\0');
  if (iVar8 != -8) {
    return 0;
  }
  FUN_10011fb0(param_1);
  cVar2 = param_1[5];
  if ((cVar2 < '0') || ('9' < cVar2)) {
    cVar4 = -0x37;
  }
  else {
    cVar4 = -0x30;
  }
  pcVar15 = *(char **)((int)this + 0x104);
  lVar5 = _atol(pcVar15);
  local_4c = (int)(char)(cVar2 + cVar4);
  _sprintf(pcVar15,s__05lu_10043258,lVar5 + local_4c);
  local_44[0] = 7;
  local_44[1] = 0xb;
  local_44[2] = 0xd;
  local_44[3] = 0x11;
  local_44[4] = 0x13;
  local_44[5] = 0x17;
  local_44[6] = 0x1d;
  local_44[7] = 0x1f;
  local_24[0] = 0x25;
  local_24[1] = 0;
  local_24[2] = 0x29;
  local_24[3] = 0;
  local_24[4] = 0x2b;
  local_24[5] = 0;
  local_24[6] = 0x2f;
  local_24[7] = 0;
  local_53 = 0;
  _Dest = (byte *)FUN_100334e0(5);
  _strncpy((char *)_Dest,param_1,5);
  _strncpy((char *)local_58,param_1,5);
  iVar8 = 0;
  do {
    iVar13 = iVar8 + 1;
    _Dest[iVar8] = _Dest[iVar8] - 0x30;
    local_58[iVar8] = local_58[iVar8] - 0x30;
    iVar8 = iVar13;
  } while (iVar13 < 5);
  local_50 = 1;
  iVar8 = 0;
  do {
    bVar3 = _Dest[iVar8];
    if (iVar8 < 4) {
      bVar6 = (_Dest + iVar8)[1];
    }
    else {
      bVar6 = *_Dest;
    }
    bVar6 = (char)local_50 * bVar6;
    pbVar1 = local_58 + bVar3 % 5;
    bVar7 = *pbVar1 + bVar6;
    *pbVar1 = bVar7;
    iVar9 = 0;
    iVar12 = 0;
    *pbVar1 = bVar7 % 10;
    iVar13 = 1;
    do {
      iVar9 = iVar9 + (uint)local_58[iVar12] * iVar13;
      iVar13 = iVar13 * 10;
      if (iVar12 == iVar8) {
        local_48 = iVar13;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 5);
    iVar12 = 4;
    iVar9 = iVar9 + local_44[iVar8 % 0xb & 0xff] * (uint)bVar3 + (uint)bVar6 * local_50 * local_48;
    do {
      iVar13 = iVar13 / 10;
      local_58[iVar12] = (byte)(iVar9 / iVar13);
      local_58[iVar12] = (byte)(((ushort)(iVar9 / iVar13) & 0xff) % 10);
      iVar9 = iVar9 % iVar13;
      iVar12 = iVar12 + -1;
    } while (-1 < iVar12);
    iVar8 = iVar8 + 1;
    local_50 = -local_50;
  } while (iVar8 < 5);
  iVar8 = 0;
  do {
    iVar13 = iVar8 + 1;
    _Dest[iVar8] = _Dest[iVar8] + 0x30;
    local_58[iVar8] = local_58[iVar8] + 0x30;
    iVar8 = iVar13;
  } while (iVar13 < 5);
  iVar13 = 0;
  FUN_100334c0(_Dest);
  pcVar15 = *(char **)((int)this + 0x104);
  iVar8 = 0;
  do {
    iVar9 = iVar8 + 1;
    iVar13 = iVar13 + ((int)pcVar15[iVar8] ^ (uint)local_58[iVar8]);
    iVar8 = iVar9;
  } while (iVar9 < 5);
  lVar5 = _atol(pcVar15);
  _sprintf(pcVar15,s__05lu_10043258,lVar5 - local_4c);
  if ((iVar13 == 0) ||
     (iVar8 = *(int *)((int)this + 0x124) + 1, *(int *)((int)this + 0x124) = iVar8, 0x32 < iVar8)) {
    uVar10 = 0xffffffff;
    *(char *)((int)this + 0x128) = '\0';
    do {
      pcVar15 = param_1;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar15 = param_1 + 1;
      cVar2 = *param_1;
      param_1 = pcVar15;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    pcVar15 = pcVar15 + -uVar10;
    pcVar16 = (char *)((int)this + 0x128);
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar16 = *(undefined4 *)pcVar15;
      pcVar15 = pcVar15 + 4;
      pcVar16 = pcVar16 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar16 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar16 = pcVar16 + 1;
    }
    uVar14 = 1;
  }
  else {
    uVar14 = 0;
  }
  iVar8 = (**(code **)(**(int **)((int)this + 0x114) + 0xc))
                    (*(int **)((int)this + 0x114),6,local_14,0x14);
  if (iVar8 == 0) {
    local_24[0] = (ushort)(byte)local_24[0];
    FUN_10011780(unaff_EDI,pcStack_4,(char *)local_24);
    FUN_100116a0(unaff_EDI);
  }
  FUN_10012380(unaff_EDI,piStack_8);
  return uVar14;
}


