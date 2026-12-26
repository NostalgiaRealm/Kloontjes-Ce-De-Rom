
/* ==== FUN_10001090 @ 10001090 ==== 
 * signature: int * __thiscall FUN_10001090(void * this, undefined4 * param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 10001090-1000155c
 */

int * __thiscall
FUN_10001090(void *this,undefined4 *param_1,undefined2 *param_2,undefined4 *param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  short local_1a;
  short local_18;
  int *local_10;
  
  local_10 = (int *)FUN_100017c0(this);
  if (local_10 == (int *)0x0) {
    local_10 = (int *)FUN_100018f0((int)this);
  }
  if (local_10 != (int *)0x0) {
    return local_10;
  }
  piVar5 = FUN_10001ac0(this);
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  param_1[1] = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)((int)this + 4);
  lVar14 = __ftol();
  param_1[3] = (int)lVar14;
  lVar14 = __ftol();
  param_1[2] = (int)lVar14;
  param_1[4] = (int)*(short *)this * *(int *)((int)this + 8);
  sVar8 = *(short *)this;
  *(short *)(param_1 + 6) = sVar8;
  sVar1 = *(short *)((int)this + 0xc);
  param_1[8] = 0;
  param_1[9] = 0x100;
  *(undefined2 *)(param_1 + 7) = 0xffff;
  *(short *)((int)param_1 + 0x1a) = sVar1;
  local_10 = (int *)0x0;
  switch(*(undefined4 *)((int)this + 0x10)) {
  case 0:
    param_1[5] = 7;
    *(undefined2 *)(param_1 + 6) = 1;
    *(undefined2 *)((int)param_1 + 0x1a) = 1;
    *param_2 = 3;
    param_3[1] = 2;
    param_3[2] = 0;
    *param_3 = 7;
    break;
  case 1:
  case 8:
    iVar6 = 2;
    uVar9 = (uint)sVar1;
    uVar10 = uVar9;
    if (sVar1 < 0) {
      uVar10 = -uVar9;
    }
    iVar13 = 1;
    while( true ) {
      if ((uVar10 & 1) != 0) {
        iVar13 = iVar13 * iVar6;
      }
      uVar10 = (int)uVar10 >> 1;
      if (uVar10 == 0) break;
      iVar6 = iVar6 * iVar6;
    }
    if (sVar1 < 0) {
      iVar13 = (int)(1 / (longlong)iVar13);
    }
    if ((double)iVar13 < 256.0) {
      if (sVar1 < 0) {
        uVar9 = -uVar9;
      }
      do {
        uVar9 = (int)uVar9 >> 1;
      } while (uVar9 != 0);
    }
    lVar14 = __ftol();
    iVar6 = (int)lVar14;
    param_1[5] = 2;
    param_1[9] = 0x100;
    param_1[8] = iVar6;
    iVar13 = (**(code **)(**(int **)((int)this + 0x30) + 0xc))(*(int **)((int)this + 0x30),0x300);
    *(int *)((int)this + 0x2c) = iVar13;
    if (iVar13 == 0) {
      return (int *)0x80040002;
    }
    uVar7 = (**(code **)(**(int **)((int)this + 0x30) + 0x20))(*(int **)((int)this + 0x30),iVar13);
    sVar8 = 0;
    *(undefined4 *)((int)this + 0x14) = uVar7;
    if (0 < iVar6) {
      do {
        iVar12 = (int)sVar8;
        sVar8 = sVar8 + 1;
        *(undefined2 *)(param_1 + iVar12 * 2 + 10) = 0;
        uVar4 = (undefined2)((iVar12 * 0xffff) / (iVar6 + -1));
        *(undefined2 *)((int)param_1 + iVar12 * 8 + 0x2a) = uVar4;
        *(undefined2 *)(param_1 + iVar12 * 2 + 0xb) = uVar4;
        *(undefined2 *)((int)param_1 + iVar12 * 8 + 0x2e) =
             *(undefined2 *)((int)param_1 + iVar12 * 8 + 0x2a);
        iVar13 = iVar12 * 3;
        *(undefined1 *)(*(int *)((int)this + 0x14) + iVar13) =
             *(undefined1 *)((int)param_1 + iVar12 * 8 + 0x2a);
        puVar11 = (undefined1 *)(*(int *)((int)this + 0x14) + iVar13);
        puVar11[1] = *puVar11;
        puVar11 = (undefined1 *)(iVar13 + *(int *)((int)this + 0x14));
        puVar11[2] = *puVar11;
      } while (sVar8 < iVar6);
    }
    local_18 = (short)lVar14;
    local_1a = local_18;
    if (local_18 < 0x100) {
      do {
        uVar4 = *(undefined2 *)((int)param_1 + iVar6 * 8 + 0x22);
        uVar2 = *(undefined2 *)(param_1 + iVar6 * 2 + 9);
        uVar3 = *(undefined2 *)((int)param_1 + iVar6 * 8 + 0x26);
        iVar13 = (int)local_1a;
        *(undefined2 *)(param_1 + iVar13 * 2 + 10) = 0;
        local_1a = local_1a + 1;
        *(undefined2 *)((int)param_1 + iVar13 * 8 + 0x2a) = uVar4;
        *(undefined2 *)(param_1 + iVar13 * 2 + 0xb) = uVar2;
        *(undefined2 *)((int)param_1 + iVar13 * 8 + 0x2e) = uVar3;
        iVar13 = iVar13 * 3;
        *(char *)(*(int *)((int)this + 0x14) + iVar13) = (char)uVar4;
        *(char *)(*(int *)((int)this + 0x14) + 1 + iVar13) = (char)uVar2;
        *(char *)(*(int *)((int)this + 0x14) + 2 + iVar13) = (char)uVar3;
      } while (local_1a < 0x100);
    }
    *(undefined2 *)(param_1 + 6) = 1;
    *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)((int)this + 0xc);
    *param_2 = 2;
    param_3[1] = 0;
    *param_3 = 2;
    if (*(short *)this == 2) {
      param_1[5] = 3;
      *(undefined2 *)(param_1 + 6) = 2;
      *param_2 = 3;
      param_3[1] = 2;
      param_3[2] = 0;
      *param_3 = 1;
    }
    break;
  case 2:
    if (sVar8 == 1) {
      param_1[5] = 2;
      *param_2 = 2;
      param_3[1] = 0;
      *param_3 = 2;
    }
    else if (1 < sVar8) {
      param_1[5] = 3;
      *(uint *)((int)this + 0x28) = *(uint *)((int)this + 0x28) | 0x10;
      *param_2 = 4;
      param_3[1] = 1;
      param_3[2] = 2;
      param_3[3] = 0;
      *param_3 = 3;
    }
    param_1[8] = 0x100;
    param_1[9] = 0x100;
    local_1a = 0;
    do {
      iVar13 = (int)local_1a;
      local_1a = local_1a + 1;
      puVar11 = (undefined1 *)((int)param_1 + iVar13 * 8 + 0x2a);
      *(undefined2 *)(param_1 + iVar13 * 2 + 10) = 0;
      iVar6 = iVar13 * 3;
      *puVar11 = *(undefined1 *)(*(int *)((int)this + 0x14) + iVar6);
      *(undefined1 *)(param_1 + iVar13 * 2 + 0xb) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 1 + iVar6);
      *(undefined1 *)((int)param_1 + iVar13 * 8 + 0x2e) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 2 + iVar6);
      puVar11[1] = *(undefined1 *)(*(int *)((int)this + 0x14) + iVar6);
      *(undefined1 *)((int)(param_1 + iVar13 * 2 + 0xb) + 1) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 1 + iVar6);
      *(undefined1 *)((int)param_1 + iVar13 * 8 + 0x2f) =
           *(undefined1 *)(*(int *)((int)this + 0x14) + 2 + iVar6);
    } while ((int)local_1a < (int)param_1[8]);
    break;
  case 3:
    if (sVar1 == 0x10) {
      param_1[5] = 6;
      *param_3 = 6;
      if (*(short *)(param_1 + 6) != 3) {
        if (*(short *)(param_1 + 6) < 4) {
          return (int *)0x0;
        }
        *param_2 = 3;
        param_3[1] = 1;
        param_3[2] = 0;
        return (int *)0x0;
      }
      *param_2 = 2;
    }
    else {
      if (sVar8 < 4) {
        param_1[5] = 0;
        *param_2 = 1;
        *param_3 = 0;
        return (int *)0x0;
      }
      param_1[5] = 1;
      *param_2 = 2;
      *param_3 = 1;
    }
    goto LAB_10001548;
  case 4:
    param_1[5] = 4;
    *param_2 = 2;
    *param_3 = 4;
LAB_10001548:
    param_3[1] = 0;
    break;
  default:
    local_10 = (int *)0x800412c3;
  }
  return local_10;
}


