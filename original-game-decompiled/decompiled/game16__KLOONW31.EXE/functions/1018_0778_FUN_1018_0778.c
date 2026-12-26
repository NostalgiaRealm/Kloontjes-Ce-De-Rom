
/* ==== FUN_1018_0778 @ 1018:0778 ==== 
 * signature: undefined __stdcall16far FUN_1018_0778(char param_1, int param_2, undefined2 param_3)
 * body: 1018:0778-1018:08f8;1018:08fa-1018:09b4;1018:09b6-1018:0af6;1018:0af8-1018:0afc;1018:0afe-1018:0b34;1018:0b36-1018:0b76;1018:0b78-1018:0b7d
 */

void __stdcall16far FUN_1018_0778(char param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  long *plVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  bool bVar8;
  long lVar9;
  undefined4 local_30;
  char *local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  uint local_24;
  int local_22;
  undefined2 uStack_20;
  undefined4 local_1e;
  int local_1a;
  int local_18;
  int local_16;
  uint local_14;
  undefined4 *local_12;
  int local_e;
  uint local_c;
  long local_a;
  undefined4 local_6;
  
  _local_22 = CONCAT22(param_3,param_2 + 0x5522);
  local_2a = param_3;
  local_1e._2_2_ = param_3;
  if (*(long *)(param_2 + 0xfac) == *(long *)(param_2 + 0x1f3c)) {
    if (((param_1 == '\0') || (*(long *)(param_2 + 0xfac) == 0)) ||
       (*(int *)(param_2 + 0x5530) != 0 || *(int *)(param_2 + 0x552e) != 0)) goto LAB_1018_0807;
  }
  else {
    if (*(int *)(param_2 + 0x1f3e) != 0 || *(int *)(param_2 + 0x1f3c) != 0) {
      FUN_15d0_d2ac(param_1,0,CONCAT22(param_3,param_2));
    }
    if (*(int *)(param_2 + 0xfae) == 0 && *(int *)(param_2 + 0xfac) == 0) goto LAB_1018_0807;
  }
  FUN_15d0_d4c0(param_1,0,param_2,param_3);
LAB_1018_0807:
  *(undefined2 *)(param_2 + 0x5f22) = 0x7d;
  _local_22 = CONCAT22(param_3,param_2 + 0x559a);
  pcVar6 = (char *)(param_2 + 0x1fc8);
  local_2a = param_3;
  local_1e = (char *)CONCAT22(param_3,(char *)(param_2 + 0x1038));
  *(undefined2 *)(param_2 + 0x5f24) = 6;
  local_24 = 6;
  local_28 = (int *)CONCAT22(param_3,(int *)(param_2 + 0x559e));
  do {
    if (((*pcVar6 != *local_1e) || (*(int *)(pcVar6 + 4) != *(int *)((char *)local_1e + 4))) ||
       (*(int *)(pcVar6 + 6) != *(int *)((char *)local_1e + 6))) {
      if (((*pcVar6 != '\0') && (*(int *)(pcVar6 + 4) == *local_28)) &&
         (*(int *)(pcVar6 + 6) == ((int *)local_28)[1])) {
        FUN_1258_0776(local_24,param_2,param_3);
      }
      if (*local_1e != '\0') {
        FUN_1070_034e(local_24,CONCAT22(param_3,param_2));
      }
    }
    uVar7 = (undefined2)((ulong)local_1e >> 0x10);
    local_2c = pcVar6;
    if (*(long *)(pcVar6 + 8) == *(long *)((char *)local_1e + 8)) {
      if (((param_1 != '\0') && (*(long *)((char *)local_1e + 8) != 0)) &&
         (uVar7 = (undefined2)((ulong)_local_22 >> 0x10),
         *(int *)((int)_local_22 + 0xe) == 0 && *(int *)((int)_local_22 + 0xc) == 0))
      goto LAB_1018_091b;
    }
    else {
      if (*(int *)(pcVar6 + 10) != 0 || *(int *)(pcVar6 + 8) != 0) {
        FUN_15d0_d2ac(param_1,local_24,CONCAT22(param_3,param_2));
      }
      uVar7 = (undefined2)((ulong)local_1e >> 0x10);
      if (*(int *)((char *)local_1e + 10) != 0 || *(int *)((char *)local_1e + 8) != 0) {
LAB_1018_091b:
        FUN_15d0_d4c0(param_1,local_24,param_2,param_3);
      }
    }
    if (*(char *)(param_2 + 0x5f2b) == '\0') {
      plVar2 = (long *)*(undefined2 *)(param_2 + 8);
      iVar1 = *(int *)(param_2 + 10);
    }
    else {
      plVar2 = (long *)*(undefined2 *)(param_2 + 0xc);
      iVar1 = *(int *)(param_2 + 0xe);
    }
    local_6 = (long *)CONCAT22(iVar1,plVar2);
    lVar9 = FUN_1610_eff7((uint)*(undefined4 *)((char *)local_1e + 8),
                          (int)((ulong)*(undefined4 *)((char *)local_1e + 8) >> 0x10),(int *)plVar2,
                          iVar1);
    uVar4 = (uint)((ulong)lVar9 >> 0x10);
    local_e = (int)lVar9;
    iVar1 = local_18;
    local_c = uVar4;
    if ((((-1 < lVar9) && ((0 < (int)uVar4 || (local_e != 0)))) && (local_a = 0, -1 < lVar9)) &&
       ((0 < (int)uVar4 || (local_e != 0)))) {
      local_1a = (uVar4 - 1) + (uint)(local_e != 0);
      local_18 = local_e;
      local_16 = local_e;
      local_14 = uVar4;
      do {
        do {
          if (*(char *)(param_2 + 0x5f2b) == '\0') {
            plVar2 = (long *)*(undefined2 *)(param_2 + 8);
            uVar5 = *(uint *)(param_2 + 10);
          }
          else {
            plVar2 = (long *)*(undefined2 *)(param_2 + 0xc);
            uVar5 = *(uint *)(param_2 + 0xe);
          }
          local_6 = (long *)CONCAT22(uVar5,plVar2);
          FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_30),(uint)local_a,
                        (int)((ulong)local_a >> 0x10),(uint)*(undefined4 *)((char *)local_1e + 8),
                        (int)((ulong)*(undefined4 *)((char *)local_1e + 8) >> 0x10),(int *)plVar2,
                        uVar5);
          if (*(int *)(param_2 + 0x5f28) != 0) {
            iVar1 = FUN_10b0_0d4a((uint)local_30,*(int *)(param_2 + 0x5f28),DAT_1628_2592);
            local_30 = CONCAT22(local_30._2_2_,iVar1);
          }
          plVar2 = (long *)FUN_1010_01b6(local_30);
          local_6 = (long *)CONCAT22(uVar5,(long *)local_6);
          uVar4 = uVar5 | (uint)plVar2;
          if ((((uVar4 != 0) && (*plVar2 != 0)) &&
              (local_12 = (undefined4 *)*(long *)((int)*(undefined4 *)*plVar2 + 4),
              local_12 != (undefined4 *)0x0)) &&
             (uVar7 = FUN_1218_0066(0xffffc020,(undefined4 *)local_12,(int)((ulong)local_12 >> 0x10)
                                   ), (char)uVar7 != '\0')) {
            if ((int)local_24 < *(int *)(param_2 + 0x5f22)) {
              *(uint *)(param_2 + 0x5f22) = local_24;
            }
            *(uint *)(param_2 + 0x5f24) = local_24;
          }
          local_a = local_a + 1;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        local_1a = local_1a + -1;
        iVar1 = 0;
      } while (-1 < local_1a);
    }
    local_18 = iVar1;
    if (*local_1e == '\x10') {
      plVar2 = (long *)FUN_1010_01b6(*(undefined4 *)((char *)local_1e + 4));
      local_6 = (long *)CONCAT22(uVar4,plVar2);
      if (((uVar4 != 0 || plVar2 != (long *)0x0) && (*local_6 != 0)) &&
         ((local_12 = (undefined4 *)*(long *)((int)*(undefined4 *)*local_6 + 4),
          local_12 != (undefined4 *)0x0 &&
          (uVar7 = FUN_1218_0066(0xffffc020,(undefined4 *)local_12,(int)((ulong)local_12 >> 0x10)),
          (char)uVar7 != '\0')))) {
        if ((int)local_24 < *(int *)(param_2 + 0x5f22)) {
          *(uint *)(param_2 + 0x5f22) = local_24;
        }
        *(uint *)(param_2 + 0x5f24) = local_24;
      }
    }
    if ((int)local_24 < 0x80) {
      uVar4 = 1;
      uVar5 = 0;
      bVar3 = (byte)local_24 & 0x1f;
      if ((local_24 & 0x1f) != 0) {
        do {
          bVar8 = CARRY2(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar8;
          bVar3 = bVar3 - 1;
        } while (bVar3 != 0);
      }
      iVar1 = ((int)(local_24 & 0xffe7) >> 3) + param_2;
      local_6 = (long *)(ulong)CONCAT12((uVar5 & *(uint *)(iVar1 + 0x54ec)) != 0 ||
                                        (uVar4 & *(uint *)(iVar1 + 0x54ea)) != 0,(long *)local_6);
    }
    else {
      local_6 = (long *)((ulong)local_6 & 0xffff);
    }
    if (local_6._2_2_ != 0) {
      if ((int)local_24 < *(int *)(param_2 + 0x5f22)) {
        *(uint *)(param_2 + 0x5f22) = local_24;
      }
      *(uint *)(param_2 + 0x5f24) = local_24;
    }
    local_28 = (int *)CONCAT22(local_28._2_2_,(int *)local_28 + 10);
    pcVar6 = local_2c + 0x18;
    local_1e = (char *)CONCAT22(local_1e._2_2_,(char *)local_1e + 0x18);
    _local_22 = CONCAT22(uStack_20,local_22 + 0x14);
    local_24 = local_24 + 1;
    local_2c = pcVar6;
    if (0x7d < (int)local_24) {
      return;
    }
  } while( true );
}


