
/* ==== FUN_15e0_8438 @ 15e0:8438 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_8438(char param_1, int * param_2, undefined2 * param_3)
 * body: 15e0:8438-15e0:8801
 */

undefined2 __stdcall16far FUN_15e0_8438(char param_1,int *param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint unaff_SS;
  uint *puVar8;
  ulong uVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined4 local_16c;
  long local_168 [70];
  undefined4 local_50 [9];
  undefined4 local_2a;
  undefined1 local_26 [4];
  undefined1 local_22 [4];
  int local_1e;
  int local_1c;
  undefined4 local_1a;
  long local_16;
  ulong local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar8 = FUN_15e0_82e0((int)(int *)param_2,param_2._2_2_);
  local_6 = (byte *)CONCAT22((int)((ulong)puVar8 >> 0x10),(byte *)local_6);
  local_16c = (uint *)CONCAT22(DAT_1628_1d00,(uint *)0x4656);
  uVar9 = (ulong)puVar8 & 0xffff;
  if (*(int *)0x4656 == 0) {
    FUN_13c8_0364(*param_2);
    uVar3 = FUN_1488_0ee0('\x01',(long *)CONCAT22(local_6._2_2_,(uint *)puVar8),
                          *(long *)((int *)param_2 + 5),0x4341532a,param_3);
    *local_16c = uVar3;
    uVar9 = (ulong)uVar3;
    if (uVar3 == 0) {
      piVar2 = (int *)*DAT_1628_2592;
      iVar6 = *(int *)(*param_2 * 0x18 + *piVar2 + 8) * 0x168 + *DAT_1628_0bea;
      puVar10 = (undefined2 *)*(int *)(iVar6 + -0x22);
      iVar6 = *(int *)(iVar6 + -0x20);
      local_a = (undefined4 *)CONCAT22(iVar6,(undefined4 *)local_a);
      if (iVar6 != 0 || puVar10 != (undefined2 *)0x0) {
        local_6 = (byte *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(iVar6,puVar10));
        FUN_1608_3b32(CONCAT22(*(undefined2 *)
                                ((int)*(undefined4 *)DAT_1628_0bea +
                                 *(int *)((int)*(undefined4 *)*DAT_1628_2592 + *param_2 * 0x18 + 8)
                                 * 0x168 + 0x10),0x104),local_6,local_168,unaff_SS);
        FUN_1010_0404();
      }
      FUN_1410_0096(param_3,local_50,unaff_SS);
      local_e._2_2_ = (uint)((ulong)*(undefined4 *)((int *)param_2 + 1) >> 0x10);
      iVar6 = local_e._2_2_ + -1;
      local_e._0_2_ = (int)*(undefined4 *)((int *)param_2 + 1);
      local_e = CONCAT22(iVar6,(int)local_e);
      puVar4 = (ulong *)FUN_1498_0656((undefined2 *)&local_6,CONCAT22(iVar6,(int)local_e));
      local_12 = *puVar4;
      iVar6 = *(int *)((int)puVar4 + 2);
      while (uVar9 = local_12, iVar6 != 0) {
        local_e._0_2_ = (int)local_12;
        uVar9 = local_12 & 0xffff;
        if (((int *)param_2)[3] <= (int)local_e) {
          if (((int *)param_2)[3] != (int)local_e) break;
          local_e._2_2_ = (uint)(local_12 >> 0x10);
          uVar9 = (ulong)local_e._2_2_;
          if (((int *)param_2)[4] < (int)local_e._2_2_) break;
        }
        local_e = local_12;
        puVar5 = (undefined4 *)FUN_1010_0052(local_12);
        local_a = (undefined4 *)CONCAT22(iVar6,puVar5);
        if (*(char *)((int)puVar5 + 0xe) != '\0') {
          if (((*(byte *)((int)puVar5 + 0xd) & 2) != 0) &&
             (*(long *)((int)*(undefined4 *)DAT_1628_0bea +
                        *(int *)((int)*(undefined4 *)*DAT_1628_2592 + *param_2 * 0x18 + 8) * 0x168 +
                       -0x22) != 0)) {
            FUN_15e0_839c((undefined4 *)CONCAT22(iVar6,puVar5),local_e,param_2,
                          (long)CONCAT22(unaff_SS,local_168));
          }
          local_1e = (int)*(char *)((int)(undefined4 *)local_a + 0xe);
          local_1c = local_1e >> 0xf;
          local_16 = FUN_1040_06dc(0,0,1,local_e);
          local_1a = 0;
          local_6 = (byte *)*local_a;
          if (local_6 != (byte *)0x0) {
            if (param_1 != '\0') {
              FUN_11b8_0918(0,(undefined2 *)0x0,0,(int *)local_6);
              FUN_11b8_0918(0,(undefined2 *)0x0,5,(int *)local_6);
              FUN_11b8_0918(0,(undefined2 *)0x0,6,(int *)local_6);
              FUN_11b8_0918(0,(undefined2 *)0x0,7,(int *)local_6);
              FUN_11b8_0918(0,(undefined2 *)0x0,0xb,(int *)local_6);
              FUN_11b8_0918(0,(undefined2 *)0x0,4,(int *)local_6);
            }
            local_1a = FUN_1068_03d0(local_6);
          }
          uVar3 = FUN_15c8_fcfe(local_1a + local_16 + 0xc,((undefined4 *)local_a)[1],param_3);
          *local_16c = uVar3;
          uVar9 = (ulong)uVar3;
          if (uVar3 != 0) break;
          puVar5 = &local_2a;
          piVar7 = &local_1e;
          for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar1 = puVar5;
            puVar5 = puVar5 + 1;
            piVar2 = piVar7;
            piVar7 = piVar7 + 2;
            *puVar1 = *(undefined4 *)piVar2;
          }
          FUN_1148_190e((undefined1 *)&local_2a,unaff_SS);
          FUN_1148_190e(local_22,unaff_SS);
          FUN_1148_190e(local_26,unaff_SS);
          puVar10 = (undefined2 *)param_3;
          uVar11 = (undefined2)((ulong)param_3 >> 0x10);
          uVar3 = FUN_15c8_fee4(0xc,(undefined4 *)CONCAT22(unaff_SS,&local_2a),(int)puVar10,uVar11);
          *local_16c = uVar3;
          uVar9 = (ulong)uVar3;
          if (uVar3 != 0) break;
          if ((-1 < local_1a) && ((0 < local_1a._2_2_ || ((int)local_1a != 0)))) {
            FUN_15c0_fa54((int *)(byte *)local_6,(int)((ulong)local_6 >> 0x10));
            FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_6);
            uVar3 = FUN_15c8_fee4(local_1a,*(undefined4 *)local_6,(int)puVar10,uVar11);
            *local_16c = uVar3;
            FUN_1010_0404();
            uVar3 = FUN_15c0_f7a8((int *)(byte *)local_6,(int)((ulong)local_6 >> 0x10));
            uVar9 = (ulong)uVar3;
            if (*local_16c != 0) break;
          }
          uVar9 = FUN_1040_06dc(0,(undefined4 *)CONCAT22(unaff_SS,local_50),2,local_e);
          uVar9 = uVar9 & 0xffff;
          if (*local_16c != 0) break;
          uVar3 = FUN_15d0_0000((int)puVar10,uVar11);
          uVar9 = (ulong)uVar3;
          if (*local_16c != 0) break;
        }
        puVar4 = (ulong *)FUN_1498_0656((undefined2 *)&local_6,local_e);
        local_12 = *puVar4;
        iVar6 = *(int *)((int)puVar4 + 2);
      }
    }
  }
  return (int)uVar9;
}


