
/* ==== FUN_11d8_0448 @ 11d8:0448 ==== 
 * signature: uint __stdcall16far FUN_11d8_0448(undefined2 * param_1, long param_2, long param_3)
 * body: 11d8:0448-11d8:0620;11d8:0622-11d8:064b
 */

uint __stdcall16far FUN_11d8_0448(undefined2 *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  ulong local_2a;
  ulong local_26;
  uint local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  int local_e;
  undefined2 local_c;
  ulong local_a;
  uint local_4;
  
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_22 = FUN_15d0_1126(param_2,param_3);
  if (local_22 == 0) {
    local_22 = FUN_15d0_11c0(8,(undefined2 *)CONCAT22(unaff_SS,&local_2a),(int)param_3,param_3._2_2_
                            );
    FUN_1148_1a90(8,8,(char *)0x1066,(uint *)&UINT_1628_1628,(ulong *)CONCAT22(unaff_SS,&local_2a));
    if ((local_22 == 0) && (local_14 = FUN_1068_05e8(1,local_2a), local_14 != (uint *)0x0)) {
      FUN_1010_03d6((int *)0x0,0,local_14);
      local_22 = FUN_15d0_11c0(local_2a,*(undefined2 **)local_14,(int)param_3,param_3._2_2_);
      FUN_10c8_01ea(*(undefined4 **)local_14);
      FUN_1148_1a90(local_2a - 0x1c,8,(char *)0x1069,(uint *)&UINT_1628_1628,
                    (undefined4 *)
                    CONCAT22((int)((ulong)*(undefined4 *)local_14 >> 0x10),
                             (undefined4 *)((int)*(undefined4 *)local_14 + 0x1c)));
      FUN_1010_0404();
      if ((local_22 == 0) && (local_18 = FUN_1068_05e8(1,local_26), local_18 != (uint *)0x0)) {
        FUN_1010_03d6((int *)0x0,0,local_18);
        local_22 = FUN_15d0_11c0(local_26,*(undefined2 **)local_18,(int)param_3,param_3._2_2_);
        FUN_10c8_0204(*(undefined4 **)local_18);
        uVar6 = (undefined2)((ulong)*(undefined4 *)local_14 >> 0x10);
        iVar5 = (int)*(undefined4 *)local_14;
        local_a = *(ulong *)(iVar5 + 8);
        iVar5 = *(int *)(iVar5 + 10);
        local_1c = 0;
        iVar1 = local_e;
        if ((-1 < iVar5) &&
           ((uVar4 = local_a, 0 < iVar5 || (uVar4 = local_a & 0xffff, (int)local_a != 0)))) {
          iVar3 = 0;
          local_c = 0;
          local_20 = (int)uVar4;
          local_10 = iVar5 + -1 + (uint)(local_20 != 0);
          local_1e = iVar5;
          local_e = local_20;
          do {
            do {
              puVar2 = (undefined4 *)
                       (*(int *)((int)*(undefined4 *)local_14 + iVar3 + 0x1c) + *local_18);
              local_4 = ((uint *)local_18)[1];
              uVar7 = FUN_1148_1bb8(*puVar2);
              *(int *)puVar2 = (int)uVar7;
              *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
              iVar3 = iVar3 + 8;
              local_e = local_e + -1;
            } while (local_e != 0);
            local_10 = local_10 + -1;
            iVar1 = 0;
          } while (-1 < local_10);
        }
        local_e = iVar1;
        FUN_1010_0404();
        if ((local_22 == 0) && (local_22 = FUN_15d0_1798(param_3), local_22 == 0)) {
          uVar6 = (undefined2)((ulong)*(undefined4 *)local_14 >> 0x10);
          iVar5 = (int)*(undefined4 *)local_14;
          *(undefined4 *)(iVar5 + 0x14) = local_18;
          *(undefined2 *)(iVar5 + 0x18) = 0xeffe;
          *(undefined2 *)(iVar5 + 0x1a) = (uint *)&UINT_1628_1608;
          *param_1 = (uint *)local_14;
          ((undefined2 *)param_1)[1] = (int)((ulong)local_14 >> 0x10);
          return 0;
        }
      }
    }
  }
  FUN_1058_0774((long *)local_14);
  FUN_1058_0774((long *)local_18);
  return local_22;
}


