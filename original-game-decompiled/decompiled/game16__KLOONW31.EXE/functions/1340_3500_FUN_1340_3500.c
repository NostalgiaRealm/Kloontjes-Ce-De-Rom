
/* ==== FUN_1340_3500 @ 1340:3500 ==== 
 * signature: undefined2 * __stdcall16far FUN_1340_3500(uint param_1)
 * body: 1340:3500-1340:355a;1340:355c-1340:3602;1340:3604-1340:3766;1340:3768-1340:377a;1340:377c-1340:37be;1340:37c0-1340:37e4;1340:37e6-1340:38c2
 */

undefined2 * __stdcall16far FUN_1340_3500(uint param_1)

{
  uint *puVar1;
  undefined2 *puVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int *in_stack_0000000e;
  int in_stack_00000012;
  int in_stack_00000014;
  undefined1 local_40 [8];
  undefined1 local_38;
  undefined1 local_37;
  undefined2 *local_32;
  undefined2 local_30;
  int *local_2e;
  int local_2a;
  undefined4 local_28;
  uint local_24;
  uint uStack_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  undefined4 local_18;
  int local_14;
  int local_12;
  uint *local_10;
  undefined2 local_e;
  int *local_c;
  uint *local_8;
  undefined2 *local_6;
  int local_4;
  
  local_6 = (undefined2 *)0x0;
  local_12 = 0;
  local_1a = 0;
  local_1e = 0;
  local_14 = 0;
  local_c = (int *)0x0;
  local_2e = (int *)0x0;
  if (((in_stack_00000014 == 0 && in_stack_00000012 == 0) || (in_stack_0000000e == (int *)0x0)) ||
     (-1 < *(int *)(in_stack_00000012 + 4))) goto LAB_1340_3813;
  local_18 = CONCAT22(in_stack_00000014,in_stack_00000012);
  uVar10 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  piVar6 = (int *)in_stack_0000000e;
  local_1c = (uint)(piVar6[2] < 0);
  if ((-1 < *(int *)(in_stack_00000012 + 4)) || (*(int *)(in_stack_00000012 + 0xe) != -0x4000))
  goto LAB_1340_3813;
  if (((*(byte *)(in_stack_00000012 + 0x32) & 0x20) == 0) ||
     (*(long *)(in_stack_00000012 + 0x40) == 0)) {
    local_1a = 0;
  }
  else {
    local_1a = 1;
  }
  uVar11 = unaff_CS;
  if (((*(byte *)(in_stack_00000012 + 0x33) & 4) == 0) && (*(int *)(in_stack_00000012 + 0x38) != 0))
  {
    uVar11 = 0x1778;
    iVar4 = GETOBJECT(unaff_CS,local_40,unaff_SS,0xe);
    if (iVar4 == 0) goto LAB_1340_35be;
    local_12 = 1;
    unaff_CS = uVar11;
  }
  else {
LAB_1340_35be:
    local_12 = 0;
    unaff_CS = uVar11;
  }
  if ((local_1a != 0) || (local_12 != 0)) {
    if (local_12 != 0) {
      local_14 = FUN_1328_0556(local_18);
    }
    if ((local_1c == 0) || ((param_1 & 0x100) != 0)) {
      param_1 = param_1 | 4;
      local_38 = 1;
      local_37 = 1;
    }
    else if ((param_1 & 0x200) == 0) {
      if ((param_1 & 0x400) != 0) {
        param_1 = param_1 | 4;
        local_38 = 1;
        local_37 = 8;
      }
    }
    else {
      param_1 = param_1 | 4;
      local_38 = 1;
      local_37 = 4;
    }
    if (local_12 == 0) {
      FUN_1010_0c06((undefined2 **)CONCAT22(unaff_SS,&local_32),
                    (undefined2 *)CONCAT22(unaff_SS,&local_2e),local_18);
    }
    else {
      unaff_CS = 0x12b0;
      iVar4 = FUN_12b0_1d96((undefined2 *)CONCAT22(unaff_SS,&local_2e),
                            (int *)CONCAT22(unaff_SS,&local_1e),local_40,
                            CONCAT22(*(undefined2 *)((int)local_18 + 0x38),unaff_SS));
      if (iVar4 == 0) goto LAB_1340_3813;
    }
    *(int *)&DAT_1628_2746 = (int)(int *)local_2e + *local_2e;
    *(undefined2 *)&DAT_1628_2748 = (int)((ulong)local_2e >> 0x10);
    unaff_CS = 0x12b8;
    iVar4 = FUN_12b8_0026((int *)CONCAT22(unaff_SS,&local_2a),(uint *)&local_28,unaff_SS,
                          (uint *)CONCAT22(unaff_SS,(uint *)((int)&local_28 + 2)),
                          (uint *)CONCAT22(unaff_SS,&local_24),(uint *)CONCAT22(unaff_SS,&uStack_22)
                          ,(uint *)CONCAT22(unaff_SS,&local_20),local_2e);
    if (iVar4 != 0) {
      if ((local_1a != 0) && (local_2a != 0)) {
        local_28 = CONCAT22(local_28._2_2_,(int)(0xffff / (ulong)local_28._2_2_));
        local_2a = 0;
      }
      unaff_CS = 0x1138;
      local_c = FUN_1138_03fc((local_28 & 0xffff) * (local_28 >> 0x10));
      if ((int)((ulong)local_c >> 0x10) != 0 || (int *)local_c != (int *)0x0) {
        piVar7 = (int *)local_2e;
        uVar11 = (undefined2)((ulong)local_2e >> 0x10);
        if ((param_1 & 0x10) != 0) {
          if (local_12 != 0) {
            puVar1 = (uint *)*(undefined2 *)&DAT_1628_2746;
            puVar2 = (undefined2 *)*(undefined2 *)&DAT_1628_2748;
            if (*(long *)(piVar7 + 0x10) != 0) {
              uVar5 = 0;
              puVar8 = puVar1;
              do {
                do {
                  puVar9 = puVar8 + 1;
                  *puVar8 = uVar5;
                  uVar5 = uVar5 + 1;
                  puVar8 = puVar9;
                } while (piVar7[0x11] != 0);
                local_10 = puVar1;
                local_8 = puVar1;
                local_6 = puVar2;
              } while (uVar5 < (uint)piVar7[0x10]);
            }
          }
          if ((*(byte *)((int)local_18 + 0x33) & 1) != 0) {
            param_1 = param_1 | 0x20;
          }
        }
        *(undefined4 *)(piVar6 + 3) = *(undefined4 *)((int)local_18 + 6);
        *(undefined4 *)(piVar6 + 5) = *(undefined4 *)((int)local_18 + 10);
        uVar5 = (uint)((ulong)_local_24 >> 0x10);
        iVar4 = (int)(local_28 >> 0x10);
        if (local_1c == 0) {
          if (local_12 == 0) {
            local_4 = 0;
          }
          else {
            local_4 = *(int *)((int)local_18 + 0x38);
            local_32 = (undefined2 *)0x0;
            local_30 = 0;
          }
          local_e = local_30;
          local_6 = (undefined2 *)
                    FUN_1340_2c6a((byte)param_1,local_20,(uint)local_28,iVar4,(uint)_local_24,uVar5,
                                  piVar6,uVar10,local_c,local_2e,
                                  (undefined2 *)CONCAT22(local_30,local_32),local_4);
        }
        else {
          if (local_12 == 0) {
            local_4 = 0;
          }
          else {
            local_4 = *(int *)((int)local_18 + 0x38);
            local_32 = (undefined2 *)0x0;
            local_30 = 0;
          }
          local_e = local_30;
          local_6 = FUN_1340_2e8e(param_1,local_20,(uint)local_28,iVar4,(uint)_local_24,uVar5,
                                  in_stack_0000000e,local_c,local_2e,
                                  (undefined2 *)CONCAT22(local_30,local_32),local_4);
          if ((local_6 != (undefined2 *)0x0) && (piVar6[7] == -0x4000)) {
            *(byte *)(piVar6 + 0x19) = *(byte *)(piVar6 + 0x19) | 0x10;
          }
        }
      }
    }
  }
LAB_1340_3813:
  if (local_c != (int *)0x0) {
    unaff_CS = 0x1138;
    FUN_1138_005a((int)(int *)local_c,(int)((ulong)local_c >> 0x10));
  }
  if (local_1e != 0) {
    unaff_CS = 0x12b8;
    FUN_12b8_0000(local_1e);
  }
  if ((local_6 != (undefined2 *)0x0) && ((param_1 & 0x41) != 0)) {
    uVar10 = (undefined2)((ulong)local_18 >> 0x10);
    if (local_12 == 0) {
      if (local_1a != 0) {
        FUN_1328_09e8((int *)((int)local_18 + 0x34),uVar10);
        if ((param_1 & 1) != 0) {
          plVar3 = (long *)*(undefined4 *)((int)local_18 + 0x40);
          FUN_1130_0c8e((long *)plVar3,(int)((ulong)plVar3 >> 0x10));
        }
        uVar10 = (undefined2)((ulong)local_18 >> 0x10);
        iVar4 = (int)local_18;
        *(undefined4 *)(iVar4 + 0x40) = 0;
        *(undefined4 *)(iVar4 + 0x44) = 0;
        *(uint *)(iVar4 + 0x32) = *(uint *)(iVar4 + 0x32) & 0xf8df;
      }
    }
    else {
      if ((param_1 & 1) != 0) {
        DELETEOBJECT(unaff_CS,*(undefined2 *)((int)local_18 + 0x38));
      }
      *(undefined2 *)((int)local_18 + 0x38) = 0;
    }
  }
  if (local_14 != 0) {
    uVar10 = FUN_1060_0864(local_14,*(int *)((int)local_18 + 0x36));
    *(undefined2 *)((int)local_18 + 0x3a) = uVar10;
  }
  return local_6;
}


