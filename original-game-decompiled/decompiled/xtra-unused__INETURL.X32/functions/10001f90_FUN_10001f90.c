
/* ==== FUN_10001f90 @ 10001f90 ==== 
 * signature: int __thiscall FUN_10001f90(void * this, byte * param_1, undefined4 param_2, undefined4 param_3)
 * body: 10001f90-100023eb
 */

/* WARNING: Removing unreachable block (ram,0x100022f8) */
/* WARNING: Removing unreachable block (ram,0x10002319) */

int __thiscall FUN_10001f90(void *this,byte *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  LPCSTR lpString;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  CHAR local_64 [100];
  
  *(undefined4 *)((int)this + 0x428) = param_2;
  *(undefined4 *)((int)this + 0x42c) = 0;
  *(undefined4 *)((int)this + 0x424) = param_3;
  if (*(int *)((int)this + 0x44a) != 0) {
    iVar3 = FUN_100024f0();
    return iVar3;
  }
  iVar3 = 0;
  do {
    iVar4 = FUN_10001130((void *)((int)this + 0x200));
    if (iVar4 == 0) break;
    iVar3 = iVar3 + 1;
    *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + 1;
  } while (iVar3 < 0x32);
  if (iVar3 == 0x32) {
    return 1;
  }
  FUN_10001570();
  FUN_100012f0((void *)((int)this + 4),s_TYPE_I_1001009c);
  FUN_10001570();
  FUN_10001f60((int)this + 4);
  iVar3 = FUN_10001d00(this);
  if ((iVar3 < 200) || (399 < iVar3)) {
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 1;
  }
  iVar3 = *(int *)((int)this + 0x41c);
  if ((iVar3 < 200) || (299 < iVar3)) {
    *(int *)((int)this + 0x420) = iVar3;
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  lpString = (LPCSTR)FUN_10005c90(0x8000);
  uVar5 = 0xffffffff;
  pcVar8 = (char *)((int)this + 0x430);
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = lpString;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar3 = lstrlenA(lpString);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      if (lpString[iVar4] == '.') {
        lpString[iVar4] = ',';
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  wsprintfA(local_64,s_PORT__s__d__d_1001008c,lpString,
            (uint)(byte)((ushort)*(undefined2 *)((int)this + 0x40c) >> 8),
            (uint)(byte)*(undefined2 *)((int)this + 0x40c));
  FUN_100012f0((void *)((int)this + 4),local_64);
  FUN_10001570();
  FUN_10001f60((int)this + 4);
  iVar3 = FUN_10001d00(this);
  if ((iVar3 < 200) || (299 < iVar3)) {
    *(int *)((int)this + 0x420) = iVar3;
    FUN_10005c80(lpString);
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  if (param_1 != (byte *)0x0) {
    iVar3 = -1;
    pbVar7 = param_1;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar2 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar2 != 0);
    if (iVar3 != -2) {
      pbVar9 = &DAT_100100e0;
      pbVar7 = param_1;
      do {
        bVar2 = *pbVar7;
        bVar11 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_10002168:
          iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_1000216d;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar11 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_10002168;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      iVar3 = 0;
LAB_1000216d:
      if (iVar3 != 0) {
        wsprintfA(lpString,s_RETR__s_10010080,param_1);
        goto LAB_10002192;
      }
    }
  }
  wsprintfA(lpString,s_LIST_100100a8);
LAB_10002192:
  FUN_100012f0((void *)((int)this + 4),lpString);
  FUN_10001570();
  FUN_10001f60((int)this + 4);
  iVar3 = FUN_10001d00(this);
  if (iVar3 != 0x96) {
    *(int *)((int)this + 0x420) = iVar3;
    **(undefined4 **)((int)this + 0x424) = 0x80041045;
    FUN_10005c80(lpString);
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  FUN_10001570();
  bVar11 = FUN_10001420((int)this + 4);
  if (((CONCAT31(extraout_var,bVar11) != 0) && (iVar3 = FUN_10001d00(this), 399 < iVar3)) &&
     (iVar3 < 600)) {
    *(int *)((int)this + 0x420) = iVar3;
    FUN_10005c80(lpString);
    **(undefined4 **)((int)this + 0x424) = 0x80041031;
    FUN_10001cb0((int)this);
    (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
    return 3;
  }
  FUN_10001210((int)this + 0x200);
  FUN_10001570();
  do {
    iVar3 = FUN_10001300((void *)((int)this + 0x200),lpString,0x8000);
    if (iVar3 == 0) {
      FUN_10001cb0((int)this);
      FUN_10005c80(lpString);
      iVar3 = (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
      return iVar3;
    }
    iVar3 = (**(code **)((int)this + 0x428))(iVar3,lpString,*(undefined4 *)((int)this + 0x424));
  } while (iVar3 == 0);
  FUN_10005c80(lpString);
  FUN_10001cb0((int)this);
  (**(code **)((int)this + 0x428))(0,0,*(undefined4 *)((int)this + 0x424));
  return iVar3;
}


