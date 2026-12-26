
/* ==== FUN_15d0_d4c0 @ 15d0:d4c0 ==== 
 * signature: undefined __stdcall16far FUN_15d0_d4c0(char param_1, int param_2, int param_3, undefined2 param_4)
 * body: 15d0:d4c0-15d0:d5a0;15d0:d5a2-15d0:d5d6;15d0:d5d8-15d0:d64e;15d0:d650-15d0:d6bc;15d0:d6be-15d0:d76f
 */

void __stdcall16far FUN_15d0_d4c0(char param_1,int param_2,int param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 local_30;
  int local_2c;
  undefined2 uStack_2a;
  undefined1 local_27;
  undefined4 local_26;
  int local_22;
  int local_20;
  long local_1e;
  int *local_1a;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  char *local_e;
  long local_a;
  undefined4 local_6;
  
  local_27 = *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee);
  iVar2 = param_3 + param_2 * 0x14;
  local_2c = iVar2 + 0x5522;
  uStack_2a = param_4;
  if (*(long *)(iVar2 + 0x552e) != 0) {
    FUN_15d0_d2ac(param_1,param_2,CONCAT22(param_4,param_3));
  }
  if (param_1 != '\0') {
    if (param_2 == 0) {
      uVar6 = *(uint *)(param_3 + 0xfac);
      iVar2 = *(int *)(param_3 + 0xfae);
    }
    else {
      iVar2 = param_3 + param_2 * 0x18;
      uVar6 = *(uint *)(iVar2 + 0xfb0);
      iVar2 = *(int *)(iVar2 + 0xfb2);
    }
    local_16 = CONCAT22(iVar2,uVar6);
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      piVar3 = (int *)*(undefined2 *)(param_3 + 8);
      iVar7 = *(int *)(param_3 + 10);
    }
    else {
      piVar3 = (int *)*(undefined2 *)(param_3 + 0xc);
      iVar7 = *(int *)(param_3 + 0xe);
    }
    local_6 = (uint *)CONCAT22(iVar7,piVar3);
    local_12 = FUN_1610_eff7(uVar6,iVar2,piVar3,iVar7);
    iVar2 = (int)((ulong)local_12 >> 0x10);
    if ((local_16 != 0) && (iVar2 != 0 || (int)local_12 != 0)) {
      puVar4 = (undefined4 *)FUN_15f8_9bb8();
      local_26 = (undefined4 *)CONCAT22(iVar2,puVar4);
      if (iVar2 != 0 || puVar4 != (undefined4 *)0x0) {
        if (*(char *)(param_3 + 0x5f2b) == '\0') {
          piVar3 = (int *)*(undefined2 *)(param_3 + 8);
          iVar2 = *(int *)(param_3 + 10);
        }
        else {
          piVar3 = (int *)*(undefined2 *)(param_3 + 0xc);
          iVar2 = *(int *)(param_3 + 0xe);
        }
        local_6 = (uint *)CONCAT22(iVar2,piVar3);
        uVar9 = FUN_1610_e5f2((uint)local_16,(int)((ulong)local_16 >> 0x10),piVar3,iVar2);
        *(undefined2 *)(local_2c + 0x10) = (int)uVar9;
        if (*(char *)(param_3 + 0x5f2b) == '\0') {
          puVar5 = (uint *)*(undefined2 *)(param_3 + 8);
          iVar2 = *(int *)(param_3 + 10);
        }
        else {
          puVar5 = (uint *)*(undefined2 *)(param_3 + 0xc);
          iVar2 = *(int *)(param_3 + 0xe);
        }
        local_6 = (uint *)CONCAT22(iVar2,puVar5);
        uVar9 = FUN_1610_e654((uint)local_16,(int)((ulong)local_16 >> 0x10),(int *)puVar5,iVar2);
        *(undefined2 *)(local_2c + 0x12) = (int)uVar9;
        FUN_1010_03d6((int *)0x0,0,(undefined2 *)*(undefined4 *)(param_3 + 8));
        local_a = 0;
        iVar2 = local_20;
        if ((-1 < local_12) && ((0 < local_12._2_2_ || ((int)local_12 != 0)))) {
          local_1e = local_12;
          local_20 = (int)local_12;
          local_22 = local_12._2_2_ + -1 + (uint)((int)local_12 != 0);
          do {
            do {
              if (*(char *)(param_3 + 0x5f2b) == '\0') {
                piVar3 = (int *)*(undefined2 *)(param_3 + 8);
                iVar2 = *(int *)(param_3 + 10);
              }
              else {
                piVar3 = (int *)*(undefined2 *)(param_3 + 0xc);
                iVar2 = *(int *)(param_3 + 0xe);
              }
              local_6 = (uint *)CONCAT22(iVar2,piVar3);
              FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_30),(uint)local_a,
                            (int)((ulong)local_a >> 0x10),(uint)local_16,
                            (int)((ulong)local_16 >> 0x10),piVar3,iVar2);
              if (*(int *)(param_3 + 0x5f28) != 0) {
                iVar2 = FUN_10b0_0d4a((uint)local_30,*(int *)(param_3 + 0x5f28),DAT_1628_2592);
                local_30 = CONCAT22(local_30._2_2_,iVar2);
              }
              local_6 = FUN_1610_187a(param_2,local_30);
              if ((int)((ulong)local_6 >> 0x10) != 0 || (uint *)local_6 != (uint *)0x0) {
                if (*(char *)(param_3 + 0x5f2b) == '\0') {
                  local_1a = (int *)*(undefined2 *)(param_3 + 8);
                  local_18 = *(int *)(param_3 + 10);
                }
                else {
                  local_1a = (int *)*(undefined2 *)(param_3 + 0xc);
                  local_18 = *(int *)(param_3 + 0xe);
                }
                local_e = (char *)FUN_1610_f7ca((uint)local_a,(int)((ulong)local_a >> 0x10),
                                                (uint)local_16,(int)((ulong)local_16 >> 0x10),
                                                local_1a,local_18);
                pcVar8 = (char *)local_e;
                if (local_e != (char *)0x0) {
                  uVar6 = 0xffff;
                  do {
                    if (uVar6 == 0) break;
                    uVar6 = uVar6 - 1;
                    pcVar1 = pcVar8;
                    pcVar8 = pcVar8 + 1;
                  } while (*pcVar1 != '\0');
                  FUN_15f8_9976((ulong)~uVar6,(undefined2 *)local_e,(int *)local_6);
                }
                FUN_15f8_9c0a(local_6,local_26);
                FUN_11a0_040c((undefined4 *)local_6);
              }
              local_a = local_a + 1;
              local_20 = local_20 + -1;
            } while (local_20 != 0);
            local_22 = local_22 + -1;
            iVar2 = 0;
          } while (-1 < local_22);
        }
        local_20 = iVar2;
        FUN_1010_0404();
        *(undefined4 *)(local_2c + 0xc) = local_26;
        *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = 1;
        FUN_1610_1e9c(param_2,0x1b,(int *)*(undefined4 *)(local_2c + 0xc));
        *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x7ee) = local_27;
      }
    }
  }
  return;
}


