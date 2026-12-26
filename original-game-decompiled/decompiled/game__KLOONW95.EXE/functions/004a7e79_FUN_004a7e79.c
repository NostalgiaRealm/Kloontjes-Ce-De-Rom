
/* ==== FUN_004a7e79 @ 004a7e79 ==== 
 * signature: uint __stdcall FUN_004a7e79(undefined4 * param_1, uint param_2)
 * body: 004a7e79-004a80e5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004a7e79(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  short *psVar4;
  ushort *puVar5;
  HGLOBAL pvVar6;
  LPVOID pvVar7;
  ushort uVar8;
  
  psVar4 = DAT_0053741c;
  *DAT_0053741c = 0;
  if (param_1 == (undefined4 *)0x0) {
    *DAT_0053741c = -0x6d;
    goto LAB_004a80d2;
  }
  if (*(uint *)((int)param_1 + 10) == param_2) {
    return CONCAT31((int3)((uint)psVar4 >> 8),1);
  }
  piVar1 = param_1 + 1;
  if ((HGLOBAL)*piVar1 == (HGLOBAL)0x0) {
    if (((((byte)DAT_005270fc & 8) == 0) || ((int)param_2 < 0)) || (DAT_00529b1c <= (int)param_2)) {
      pvVar6 = FUN_004a851e(0x42,param_2);
      *piVar1 = (int)pvVar6;
      *param_1 = 0xffff;
    }
    else {
      puVar5 = FUN_0050c950(DAT_00534aa8,param_2,1);
      *param_1 = puVar5;
      if (puVar5 == (ushort *)0x0) {
        *DAT_0053741c = -0x6c;
      }
      else {
        *piVar1 = 0xffff;
        *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 0x10;
      }
    }
LAB_004a808c:
    FUN_004a7b9d(param_1);
  }
  else if ((*(ushort *)(param_1 + 2) & 0x1000) == 0) {
    if (((((byte)DAT_005270fc & 8) == 0) || ((int)param_2 < 0)) || (DAT_00529b1c <= (int)param_2)) {
      if (1 < ((byte)*(ushort *)(param_1 + 2) & 0x3f)) {
        GlobalUnlock((HGLOBAL)*piVar1);
      }
      pvVar6 = FUN_004a8599((HGLOBAL)*piVar1,param_2,0x42);
      uVar3 = *param_1;
      *param_1 = 0xffff;
      if (param_2 == 0) {
        *(ushort *)(param_1 + 2) = (*(ushort *)(param_1 + 2) & 0xffc0) + 1;
      }
      else {
        if (pvVar6 == (HGLOBAL)0x0) {
          *param_1 = uVar3;
          psVar4 = DAT_0053741c;
          *DAT_0053741c = -0x6c;
          return (uint)psVar4 & 0xffffff00;
        }
        *piVar1 = (int)pvVar6;
        if (((byte)*(undefined2 *)(param_1 + 2) & 0x3f) < 2) goto LAB_004a808c;
        pvVar7 = GlobalLock(pvVar6);
        *param_1 = pvVar7;
      }
    }
    else {
      puVar5 = FUN_0050c950(DAT_00534aa8,param_2,1);
      psVar4 = DAT_0053741c;
      if (puVar5 == (ushort *)0x0) {
        *DAT_0053741c = -0x6c;
        return (uint)psVar4 & 0xffffff00;
      }
      pvVar7 = GlobalLock((HGLOBAL)*piVar1);
      *param_1 = pvVar7;
      if (pvVar7 != (LPVOID)0x0) {
        FUN_004a81cd(pvVar7,puVar5,param_2);
        GlobalUnlock((HGLOBAL)*piVar1);
      }
      FUN_004a865f((HGLOBAL)*piVar1);
      *param_1 = puVar5;
      *piVar1 = 0xffff;
      *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 0x10;
    }
  }
  else if (((int)param_2 < 0) || (DAT_00529b1c <= (int)param_2)) {
    pvVar2 = (void *)*param_1;
    pvVar6 = FUN_004a851e(0x42,param_2);
    *piVar1 = (int)pvVar6;
    *param_1 = 0xffff;
    if (*piVar1 == 0) {
      *piVar1 = 0xffff;
      *param_1 = pvVar2;
      param_2 = *(uint *)((int)param_1 + 10);
      *DAT_0053741c = -0x6c;
    }
    else {
      uVar8 = *(ushort *)(param_1 + 2) & 0xefff;
      *(ushort *)(param_1 + 2) = uVar8;
      if (((byte)uVar8 & 0x3f) < 2) {
        *(ushort *)(param_1 + 2) = uVar8 | 2;
      }
      pvVar7 = GlobalLock((HGLOBAL)*piVar1);
      *param_1 = pvVar7;
      if (pvVar2 != (void *)0x0) {
        FUN_004a81cd(pvVar2,pvVar7,*(size_t *)((int)param_1 + 10));
        FUN_0050cd40((uint)pvVar2);
      }
    }
  }
  else {
    puVar5 = FUN_0050ce70((ushort *)*param_1,param_2,1);
    if (puVar5 == (ushort *)0x0) {
      if (param_2 != 0) {
        param_2 = *(uint *)((int)param_1 + 10);
        *DAT_0053741c = -0x6c;
      }
    }
    else {
      *param_1 = puVar5;
    }
  }
  if ((*piVar1 == 0) && (param_2 != 0)) {
    *DAT_0053741c = -0x6c;
  }
  else {
    _DAT_00529af0 = _DAT_00529af0 + (param_2 - *(int *)((int)param_1 + 10));
    *(uint *)((int)param_1 + 10) = param_2;
  }
LAB_004a80d2:
  return CONCAT31((int3)((uint)DAT_0053741c >> 8),*DAT_0053741c == 0);
}


