
/* ==== FUN_004c5d7a @ 004c5d7a ==== 
 * signature: HBRUSH __stdcall FUN_004c5d7a(short * param_1)
 * body: 004c5d7a-004c6028
 */

HBRUSH FUN_004c5d7a(short *param_1)

{
  ushort *puVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  uint color;
  undefined4 *puVar8;
  void *_Src;
  void *_Dst;
  HGLOBAL local_24;
  short *local_20;
  short *local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_6;
  
  local_18 = 1;
  local_6 = *param_1;
  local_10 = *(HBRUSH *)(param_1 + 0xe);
  if ((((DAT_0052a2c0 == 0) && (param_1[7] != -1)) && (DAT_0052a358 != DAT_0052adb8)) &&
     ((DAT_0052ad9c == 0 && (local_10 != (HBRUSH)0x0)))) goto LAB_004c600a;
  if (local_10 != (HBRUSH)0x0) {
    FUN_004c5abc(local_10);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  if (local_6 == 1) {
    local_c = **(uint **)(param_1 + 1);
    sVar3 = *(short *)(local_c + 10);
    sVar4 = *(short *)(local_c + 6);
    uVar5 = *(ushort *)(local_c + 4);
    iVar7 = FUN_004a7e53(*(int *)(param_1 + 3));
    if (iVar7 < (int)(((int)sVar3 - (int)sVar4) * (uVar5 & 0x3fff))) {
      local_6 = 0;
      *param_1 = 0;
    }
  }
  if ((DAT_0052a2b8 != 0) && (DAT_0052a358 == DAT_0052adb8)) {
    local_6 = 0;
  }
  if (local_6 == 0) {
    psVar2 = (short *)(DAT_0052adb4 + 0xf6);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_0052adb4 + 0xf2);
    param_1[0x12] = *psVar2;
    local_10 = FUN_004c5724((byte *)(param_1 + 10),*(undefined4 *)(param_1 + 0x10),param_1[0x12],
                            *(undefined4 *)(DAT_0052adb4 + 0xf8),*(ushort *)(DAT_0052adb4 + 0xfc));
  }
  else {
    if (local_6 == 1) {
      local_1c = (short *)(local_c + 6);
      iVar7 = FUN_004c98ed((int *)&local_24,&local_14,*(ushort *)(local_c + 0x20),local_1c);
      if (iVar7 != 0) {
        local_20 = (short *)(local_c + 10);
        *(int *)(local_14 + 4) = (int)*(short *)(local_c + 0xc) - (int)*(short *)(local_c + 8);
        puVar8 = (undefined4 *)(local_c + 0x2a);
        *(int *)(local_14 + 8) = (int)*local_20 - (int)*local_1c;
        *(undefined2 *)(local_14 + 0xe) = *(undefined2 *)(local_c + 0x20);
        *(int *)(local_14 + 0x20) = *(short *)(*(int *)*puVar8 + 6) + 1;
        FUN_004c2b7c((int *)*puVar8,(uint *)(local_14 + 0x28));
        puVar1 = (ushort *)(local_c + 4);
        local_c = CONCAT22(*puVar1,(undefined2)local_c) & 0x3fffffff;
        piVar6 = *(int **)(param_1 + 3);
        local_18 = CONCAT22((-(*puVar1 & 3) & 3) + local_c._2_2_,(undefined2)local_18);
        _Dst = (void *)((short)(*(short *)(*(int *)*puVar8 + 6) * 4 + 4) + 0x28 + local_14);
        iVar7 = FUN_004a7e53((int)piVar6);
        local_10 = (HBRUSH)((uint)local_10 & 0xffff);
        _Src = (void *)(*piVar6 + iVar7);
        if ((int)*local_20 != (int)*local_1c && -1 < (int)*local_20 - (int)*local_1c) {
          do {
            _Src = (void *)((int)_Src - (int)local_c._2_2_);
            FID_conflict__memcpy(_Dst,_Src,(int)local_c._2_2_);
            _Dst = (void *)((int)_Dst + (int)local_18._2_2_);
            sVar3 = local_10._2_2_ + 1;
            local_10 = (HBRUSH)CONCAT22(sVar3,(undefined2)local_10);
          } while ((int)sVar3 < (int)*local_20 - (int)*local_1c);
        }
        local_10 = CreateDIBPatternBrush(local_24,0);
        FUN_004c9960(local_24);
      }
    }
    else {
      if (local_6 != 2) goto LAB_004c5fe9;
      color = FUN_004dbe2b((ushort *)(param_1 + 0x10));
      local_10 = CreateSolidBrush(color);
    }
    local_18 = 0;
  }
LAB_004c5fe9:
  if (DAT_0052ad9c == 0) {
    param_1[7] = 0;
    *(HBRUSH *)(param_1 + 0xe) = local_10;
  }
  else {
    param_1[7] = -1;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
LAB_004c600a:
  if (local_6 != 2) {
    FUN_004c5b38(param_1 + 10,local_18);
  }
  return local_10;
}


