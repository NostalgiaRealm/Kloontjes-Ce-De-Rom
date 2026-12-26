
/* ==== FUN_10001460 @ 10001460 ==== 
 * signature: undefined4 __thiscall FUN_10001460(void * this, undefined4 * param_1, undefined2 * param_2, undefined4 * param_3)
 * body: 10001460-10001afb
 */

undefined4 __thiscall
FUN_10001460(void *this,undefined4 *param_1,undefined2 *param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  int *piVar8;
  code *pcVar9;
  undefined1 local_50 [8];
  double local_48;
  uint local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  double local_1c;
  int local_14;
  int local_10;
  int *local_c;
  
  iVar5 = *(int *)this;
  pcVar9 = FUN_10001000;
  local_c = this;
  uVar4 = FUN_100058aa(iVar5);
  FUN_1000596a(iVar5,uVar4,(int)pcVar9);
  FUN_10001000(*local_c,local_50,8);
  bVar2 = FUN_10005600(local_50,8);
  if ((short)CONCAT31(extraout_var,bVar2) == 0) {
    return 0x800412c3;
  }
  uVar4 = 0;
  piVar8 = DAT_10033180;
  (**(code **)(*DAT_10033180 + 0x24))();
  iVar5 = __setjmp3((undefined4 *)*local_c,0,(int)piVar8,uVar4);
  if (iVar5 != 0) {
    FUN_100072fb((void *)*local_c,(void *)local_c[1],(void *)0x0);
    return 0x800412c3;
  }
  FUN_1000588c((void *)local_c[1]);
  FUN_10005bef((int *)*local_c);
  iVar5 = *local_c;
  pcVar9 = FUN_10001000;
  uVar4 = FUN_100058aa(iVar5);
  FUN_1000596a(iVar5,uVar4,(int)pcVar9);
  FUN_10005d58((int *)*local_c,(int *)local_c[1]);
  param_1[1] = *(undefined4 *)local_c[1];
  *param_1 = *(undefined4 *)(local_c[1] + 4);
  iVar5 = local_c[1];
  if (((*(byte *)(iVar5 + 8) & 0x80) == 0) || (*(char *)(iVar5 + 0x6c) != '\x01')) {
    param_1[3] = 0x48;
    param_1[2] = 0x48;
  }
  else {
    local_1c = (double)(ulonglong)*(uint *)(iVar5 + 100);
    lVar7 = __ftol();
    param_1[3] = (int)lVar7;
    local_1c = (double)(ulonglong)*(uint *)(local_c[1] + 0x68);
    lVar7 = __ftol();
    param_1[2] = (int)lVar7;
  }
  param_1[4] = *(undefined4 *)(local_c[1] + 0xc);
  *(ushort *)(param_1 + 6) = (ushort)*(byte *)(local_c[1] + 0x1d);
  *(ushort *)((int)param_1 + 0x1a) = (ushort)*(byte *)(local_c[1] + 0x18);
  *(undefined2 *)(param_1 + 7) = 0xffff;
  iVar5 = local_c[1];
  switch(*(undefined1 *)(iVar5 + 0x19)) {
  case 2:
    if (8 < *(short *)((int)param_1 + 0x1a)) {
      param_1[5] = 6;
      *param_2 = 2;
      *param_3 = 6;
      param_3[1] = 0;
      return 0;
    }
    if (((*(byte *)(iVar5 + 8) & 2) != 0) && (*(char *)(iVar5 + 0x38) == '\x05')) {
      *(short *)((int)param_1 + 0x1a) = 5;
      param_1[5] = 5;
      *param_2 = 2;
      *param_3 = 5;
      param_3[1] = 0;
      return 0;
    }
    param_1[5] = 0;
    *param_2 = 1;
    *param_3 = 0;
    return 0;
  case 3:
    if ((*(byte *)(iVar5 + 8) & 0x10) == 0) {
      param_1[5] = 2;
      *param_2 = 2;
      *param_3 = 2;
      param_3[1] = 0;
    }
    else {
      param_1[5] = 3;
      *param_2 = 4;
      *param_3 = 3;
      param_3[1] = 1;
      param_3[2] = 2;
      param_3[3] = 0;
    }
    uVar3 = *(ushort *)(local_c[1] + 0x14);
    if (0xff < uVar3) {
      uVar3 = 0x100;
    }
    param_1[8] = (uint)uVar3;
    param_1[9] = 0x100;
    local_10 = 0;
    if (0 < (int)param_1[8]) {
      do {
        *(undefined2 *)(param_1 + local_10 * 2 + 10) = 0;
        *(undefined1 *)((int)param_1 + local_10 * 8 + 0x2a) =
             *(undefined1 *)(*(int *)(local_c[1] + 0x10) + local_10 * 3);
        *(undefined1 *)(param_1 + local_10 * 2 + 0xb) =
             *(undefined1 *)(*(int *)(local_c[1] + 0x10) + 1 + local_10 * 3);
        *(undefined1 *)((int)param_1 + local_10 * 8 + 0x2e) =
             *(undefined1 *)(*(int *)(local_c[1] + 0x10) + 2 + local_10 * 3);
        *(undefined1 *)((int)param_1 + local_10 * 8 + 0x2b) =
             *(undefined1 *)(*(int *)(local_c[1] + 0x10) + local_10 * 3);
        *(undefined1 *)((int)param_1 + local_10 * 8 + 0x2d) =
             *(undefined1 *)(*(int *)(local_c[1] + 0x10) + 1 + local_10 * 3);
        *(undefined1 *)((int)param_1 + local_10 * 8 + 0x2f) =
             *(undefined1 *)(*(int *)(local_c[1] + 0x10) + 2 + local_10 * 3);
        local_10 = local_10 + 1;
      } while (local_10 < (int)param_1[8]);
      return 0;
    }
    break;
  case 4:
    local_c[5] = local_c[5] | 4;
    local_c[5] = local_c[5] | 8;
  case 0:
    uVar6 = (uint)*(short *)((int)param_1 + 0x1a);
    local_30 = 2;
    local_34 = uVar6;
    if ((int)uVar6 < 0) {
      local_34 = -uVar6;
    }
    local_2c = 1;
    while( true ) {
      if ((local_34 & 1) != 0) {
        local_2c = local_30 * local_2c;
      }
      local_34 = (int)local_34 >> 1;
      if (local_34 == 0) break;
      local_30 = local_30 * local_30;
    }
    iVar5 = local_2c;
    if ((int)uVar6 < 0) {
      local_14 = (int)(1 / (longlong)local_2c);
      iVar5 = local_14;
    }
    local_48 = (double)iVar5;
    if (local_48 < 256.0) {
      local_24 = 2;
      local_28 = uVar6;
      if ((int)uVar6 < 0) {
        local_28 = -uVar6;
      }
      local_20 = 1;
      while( true ) {
        if ((local_28 & 1) != 0) {
          local_20 = local_20 * local_24;
        }
        local_28 = (int)local_28 >> 1;
        if (local_28 == 0) break;
        local_24 = local_24 * local_24;
      }
      iVar5 = local_20;
      if ((int)uVar6 < 0) {
        local_14 = (int)(1 / (longlong)local_20);
        iVar5 = local_14;
      }
      local_1c = (double)iVar5;
      local_28 = 0;
    }
    else {
      local_1c = 256.0;
    }
    lVar7 = __ftol();
    iVar5 = (int)lVar7;
    if (iVar5 == 2) {
      param_1[5] = 7;
      *(undefined2 *)(param_1 + 6) = 1;
      *param_2 = 3;
      *param_3 = 7;
      param_3[1] = 2;
      param_3[2] = 0;
      return 0;
    }
    param_1[5] = 2;
    param_1[8] = iVar5;
    param_1[9] = 0x100;
    local_10 = 0;
    iVar1 = iVar5;
    if (0 < iVar5) {
      do {
        *(undefined2 *)(param_1 + local_10 * 2 + 10) = 0;
        *(short *)((int)param_1 + local_10 * 8 + 0x2a) = (short)((local_10 * 0xffff) / (iVar5 + -1))
        ;
        *(undefined2 *)(param_1 + local_10 * 2 + 0xb) =
             *(undefined2 *)((int)param_1 + local_10 * 8 + 0x2a);
        *(undefined2 *)((int)param_1 + local_10 * 8 + 0x2e) =
             *(undefined2 *)((int)param_1 + local_10 * 8 + 0x2a);
        local_10 = local_10 + 1;
      } while (local_10 < iVar5);
    }
    for (; iVar1 < 0x100; iVar1 = iVar1 + 1) {
      *(undefined2 *)(param_1 + iVar1 * 2 + 10) = 0;
      *(undefined2 *)((int)param_1 + iVar1 * 8 + 0x2a) =
           *(undefined2 *)((int)param_1 + iVar5 * 8 + 0x22);
      *(undefined2 *)(param_1 + iVar1 * 2 + 0xb) = *(undefined2 *)((int)param_1 + iVar5 * 8 + 0x22);
      *(undefined2 *)((int)param_1 + iVar1 * 8 + 0x2e) =
           *(undefined2 *)((int)param_1 + iVar5 * 8 + 0x22);
    }
    *(undefined2 *)(param_1 + 6) = 1;
    if (*(short *)((int)param_1 + 0x1a) == 0x10) {
      local_c[5] = local_c[5] | 4;
    }
    *param_2 = 2;
    *param_3 = 2;
    param_3[1] = 0;
    break;
  case 6:
    if (*(short *)((int)param_1 + 0x1a) < 9) {
      param_1[5] = 1;
      *param_2 = 2;
      *param_3 = 1;
      param_3[1] = 0;
      return 0;
    }
    param_1[5] = 6;
    *param_2 = 3;
    *param_3 = 6;
    param_3[1] = 1;
    param_3[2] = 0;
    return 0;
  }
  return 0;
}


