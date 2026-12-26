
/* ==== FUN_1120_038c @ 1120:038c ==== 
 * signature: int __stdcall16far FUN_1120_038c(long param_1, undefined4 param_2, undefined4 * param_3)
 * body: 1120:038c-1120:061a
 */

int __stdcall16far FUN_1120_038c(long param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_32;
  long local_2e;
  long local_2a;
  undefined4 local_26;
  long local_22;
  int local_1e;
  int local_1c;
  int *local_1a;
  undefined4 local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  ulong local_a;
  int local_4;
  
  local_1a = (int *)*(undefined4 *)((int)*param_3 + 0x14);
  local_26 = FUN_1068_03d0(param_3);
  local_2a = FUN_1068_03d0(local_1a);
  local_2e = local_26;
  local_22 = local_2a;
  iVar1 = FUN_15c8_fcfe(local_2a + local_26 + 8,param_1,param_2);
  if (iVar1 == 0) {
    FUN_1148_1a90(8,8,(char *)0x106c,(uint *)&UINT_1628_1628,(long *)CONCAT22(unaff_SS,&local_2e));
    iVar8 = (int)param_2;
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    iVar1 = FUN_15c8_fee4(8,(long *)CONCAT22(unaff_SS,&local_2e),iVar8,uVar9);
    if (iVar1 == 0) {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)param_3);
      FUN_10c8_01ea((undefined4 *)*param_3);
      iVar1 = local_26._2_2_ - (uint)((uint)local_26 < 0x1c);
      local_32 = CONCAT22(iVar1,(uint)local_26 - 0x1c);
      FUN_1148_1a90(CONCAT22(iVar1,(uint)local_26 - 0x1c),8,(char *)0x106f,(uint *)&UINT_1628_1628,
                    (undefined4 *)
                    CONCAT22((int)((ulong)*param_3 >> 0x10),(undefined4 *)((int)*param_3 + 0x1c)));
      iVar1 = FUN_15c8_fee4(local_26,*param_3,iVar8,uVar9);
      FUN_10c8_01ea((undefined4 *)*param_3);
      FUN_1148_1a90(local_32,8,(char *)0x1072,(uint *)&UINT_1628_1628,
                    (undefined4 *)
                    CONCAT22((int)((ulong)*param_3 >> 0x10),(undefined4 *)((int)*param_3 + 0x1c)));
      FUN_1010_0404();
      if (iVar1 == 0) {
        FUN_1010_03d6((int *)0x0,0,local_1a);
        FUN_10c8_0204(*(undefined4 **)local_1a);
        uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar1 = (int)*param_3;
        local_a = *(ulong *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 10);
        local_16 = 0;
        if ((-1 < iVar1) &&
           ((uVar5 = local_a, 0 < iVar1 || (uVar5 = local_a & 0xffff, (int)local_a != 0)))) {
          local_12 = (int)uVar5;
          local_e = iVar1 + -1 + (uint)(local_12 != 0);
          iVar3 = 0;
          local_10 = iVar1;
          local_c = local_12;
          do {
            do {
              puVar2 = (undefined4 *)(*(int *)((int)*param_3 + iVar3 + 0x1c) + *local_1a);
              local_4 = ((int *)local_1a)[1];
              uVar7 = FUN_1148_1bb8(*puVar2);
              *(int *)puVar2 = (int)uVar7;
              *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
              iVar3 = iVar3 + 8;
              local_c = local_c + -1;
            } while (local_c != 0);
            local_e = local_e + -1;
          } while (-1 < local_e);
          local_c = 0;
        }
        local_12 = FUN_15c8_fee4(local_22,*(undefined4 *)local_1a,iVar8,uVar9);
        FUN_10c8_0204(*(undefined4 **)local_1a);
        uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar1 = (int)*param_3;
        local_a = *(ulong *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 10);
        local_16 = 0;
        iVar3 = local_e;
        if ((-1 < iVar1) &&
           ((uVar5 = local_a, 0 < iVar1 || (uVar5 = local_a & 0xffff, (int)local_a != 0)))) {
          iVar4 = 0;
          local_c = 0;
          local_1e = (int)uVar5;
          local_10 = iVar1 + -1 + (uint)(local_1e != 0);
          local_1c = iVar1;
          local_e = local_1e;
          do {
            do {
              puVar2 = (undefined4 *)(*(int *)((int)*param_3 + iVar4 + 0x1c) + *local_1a);
              local_4 = ((int *)local_1a)[1];
              uVar7 = FUN_1148_1bb8(*puVar2);
              *(int *)puVar2 = (int)uVar7;
              *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
              iVar4 = iVar4 + 8;
              local_e = local_e + -1;
            } while (local_e != 0);
            local_10 = local_10 + -1;
            iVar3 = 0;
          } while (-1 < local_10);
        }
        local_e = iVar3;
        FUN_1010_0404();
        iVar1 = local_12;
        if (local_12 == 0) {
          iVar1 = FUN_15d0_0000(iVar8,uVar9);
        }
      }
    }
  }
  return iVar1;
}


