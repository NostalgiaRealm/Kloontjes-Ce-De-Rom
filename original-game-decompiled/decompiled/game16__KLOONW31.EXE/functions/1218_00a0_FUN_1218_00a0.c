
/* ==== FUN_1218_00a0 @ 1218:00a0 ==== 
 * signature: ulong * __stdcall16far FUN_1218_00a0(undefined2 param_1, undefined2 param_2, long * param_3, int param_4, long * param_5, long * param_6, int param_7, uint param_8)
 * body: 1218:00a0-1218:039e
 */

ulong * __stdcall16far
FUN_1218_00a0(undefined2 param_1,undefined2 param_2,long *param_3,int param_4,long *param_5,
             long *param_6,int param_7,uint param_8)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  ulong *puVar10;
  ulong uVar11;
  int local_24;
  int local_22;
  undefined4 local_20;
  undefined4 local_1c;
  long local_18;
  ulong *local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  int iStack_6;
  uint local_4;
  
  plVar2 = param_6;
  plVar3 = (long *)param_5;
  local_4 = param_8 & 0xfff0;
  uVar11 = CONCAT22(param_8,param_8) & 0xffff0;
  local_14 = (ulong *)FUN_15e8_e790((int *)CONCAT22(unaff_SS,&local_10),(int *)param_5,
                                    (undefined4 *)&param_1,unaff_SS,(long)CONCAT22(param_7,param_6),
                                    (int)uVar11,(int)(uVar11 >> 0x10));
  iStack_6 = (int)((ulong)local_14 >> 0x10);
  local_a._2_2_ = (ulong *)local_14;
  puVar6 = (ulong *)0x0;
  if (iStack_6 != 0 || local_a._2_2_ != (ulong *)0x0) {
    local_18 = 0;
    if (local_10 == 2) {
      uVar9 = FUN_1068_03d0(local_14);
      local_22 = (int)((ulong)uVar9 >> 0x10);
      uVar5 = (uint)uVar9;
    }
    else {
      uVar9 = FUN_1018_03ac(local_14);
      local_22 = (int)((ulong)uVar9 >> 0x10);
      uVar5 = (uint)uVar9;
    }
    local_20 = CONCAT22(local_22,uVar5);
    uVar4 = (uint)(*(int *)((int)plVar3 + 2) < 0);
    local_24 = uVar5 - uVar4;
    local_22 = local_22 - (uint)(uVar5 < uVar4);
    local_1c = CONCAT22(local_22,local_24);
    if (param_7 != 0 || plVar2 != (long *)0x0) {
      FUN_10a0_0fae((long *)CONCAT22(unaff_SS,&local_24),(byte *)(byte *)*local_14,
                    (int)(*local_14 >> 0x10),(long *)CONCAT22(unaff_SS,&local_1c),
                    (uint *)CONCAT22(unaff_SS,&local_18),plVar2,param_7);
      FUN_15e8_e6ac(0xd,local_10,&local_14,unaff_SS,(long *)CONCAT22(unaff_SS,&local_20),
                    (long *)CONCAT22(unaff_SS,&local_1c),&local_18,unaff_SS,
                    (long *)CONCAT22(param_7,plVar2 + 9));
      FUN_15e8_e6ac(*(undefined1 *)0xbd94,local_10,&local_14,unaff_SS,
                    (long *)CONCAT22(unaff_SS,&local_20),(long *)CONCAT22(unaff_SS,&local_1c),
                    &local_18,unaff_SS,(long *)CONCAT22(param_7,plVar2 + 6));
      FUN_15e8_e6ac(0x20,local_10,&local_14,unaff_SS,(long *)CONCAT22(unaff_SS,&local_20),
                    (long *)CONCAT22(unaff_SS,&local_1c),&local_18,unaff_SS,
                    (long *)CONCAT22(param_7,plVar2));
    }
    FUN_10a8_1742((uint *)CONCAT22(unaff_SS,&param_1));
    iVar1 = param_4;
    plVar2 = param_3;
    if (local_4 == 0x20) {
      local_18 = local_1c;
    }
    else if (local_4 == 0x30) {
      local_1c = local_18;
    }
    if (0 < *(int *)((int)plVar3 + 2)) {
      if ((ulong *)CONCAT22(iStack_6,local_a._2_2_) != local_14) {
        FUN_10d8_0b10('\0',(int)local_18,(int)((ulong)local_18 >> 0x10),local_14,
                      (long *)CONCAT22(param_5._2_2_,plVar3));
      }
      uVar5 = FUN_10d8_0c04(plVar2,iVar1,local_1c,local_18,
                            (long *)CONCAT22((int)((ulong)param_5 >> 0x10),plVar3));
      if ((char)uVar5 != '\0') goto LAB_1218_0253;
    }
    local_a = local_1c - local_18;
    uVar9 = FUN_1068_03d0((long *)CONCAT22(iVar1,plVar2));
    uVar5 = (int)uVar9 - 1;
    iVar8 = (int)((ulong)uVar9 >> 0x10) - (uint)((int)uVar9 == 0);
    local_e = CONCAT22(iVar8,uVar5);
    iStack_6 = uVar5 - (uint)local_a;
    local_4 = (iVar8 - (int)local_a._2_2_) - (uint)(uVar5 < (uint)local_a);
    if ((-1 < (int)local_4) && ((0 < (int)local_4 || (iStack_6 != 0)))) {
      if (local_10 == 2) {
        puVar10 = FUN_1078_02d4(1,local_20 + CONCAT22(local_4,iStack_6),(ulong *)local_14,
                                (int)((ulong)local_14 >> 0x10));
        local_a._2_2_ = (ulong *)((ulong)puVar10 >> 0x10);
        puVar6 = (ulong *)puVar10;
      }
      else {
        puVar10 = (ulong *)FUN_1218_060c(local_20 + CONCAT22(local_4,iStack_6),&local_14,unaff_SS);
        local_a._2_2_ = (ulong *)((ulong)puVar10 >> 0x10);
        puVar6 = (ulong *)puVar10;
      }
      if (local_a._2_2_ == (ulong *)0x0 && puVar6 == (ulong *)0x0) {
LAB_1218_0253:
        puVar6 = (ulong *)FUN_1058_0774((long *)CONCAT22(iVar1,plVar2));
        return puVar6;
      }
      iVar8 = *(int *)((int)(ulong *)local_14 + 2);
      puVar7 = (undefined2 *)((int)*local_14 + (int)local_1c);
      FUN_1120_0a98(local_20 - local_1c,
                    (undefined2 *)CONCAT22(iVar8,(undefined2 *)((int)puVar7 + iStack_6)),
                    (undefined2 *)CONCAT22(iVar8,puVar7));
    }
    FUN_1120_0a98(local_e,(undefined2 *)
                          CONCAT22((int)(*local_14 >> 0x10),
                                   (undefined2 *)((int)*local_14 + (uint)local_18)),
                  (undefined2 *)*plVar2);
    puVar6 = (ulong *)FUN_1058_0774((long *)CONCAT22(iVar1,plVar2));
    if ((int)local_4 < 0) {
      iVar1 = *(int *)((int)(ulong *)local_14 + 2);
      FUN_1120_0a98(local_20 - local_1c,
                    (undefined2 *)
                    CONCAT22(iVar1,(undefined2 *)((int)*local_14 + (uint)local_18 + (int)local_e)),
                    (undefined2 *)CONCAT22(iVar1,(undefined2 *)((int)*local_14 + (int)local_1c)));
      if (local_10 == 2) {
        puVar10 = FUN_1078_02d4(1,local_20 + CONCAT22(local_4,iStack_6),(ulong *)local_14,
                                (int)((ulong)local_14 >> 0x10));
        puVar6 = (ulong *)puVar10;
      }
      else {
        puVar10 = (ulong *)FUN_1218_060c(local_20 + CONCAT22(local_4,iStack_6),&local_14,unaff_SS);
        puVar6 = (ulong *)puVar10;
      }
    }
    if (0 < *(int *)((int)(long *)param_5 + 2)) {
      puVar6 = (ulong *)FUN_10d8_0b10('\x01',(int)local_18,(int)((ulong)local_18 >> 0x10),local_14,
                                      param_5);
    }
  }
  return puVar6;
}


