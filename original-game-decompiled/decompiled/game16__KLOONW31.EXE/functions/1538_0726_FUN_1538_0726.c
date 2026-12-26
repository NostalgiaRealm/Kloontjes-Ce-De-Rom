
/* ==== FUN_1538_0726 @ 1538:0726 ==== 
 * signature: undefined4 __stdcall16far FUN_1538_0726(undefined4 param_1)
 * body: 1538:0726-1538:0823
 */

undefined4 __stdcall16far FUN_1538_0726(undefined4 param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 local_16;
  undefined4 local_12;
  uint *local_e;
  int local_c;
  undefined4 local_a;
  long local_6;
  
  puVar7 = FUN_11d8_0bba(1);
  local_c = (int)((ulong)puVar7 >> 0x10);
  puVar1 = (uint *)puVar7;
  FUN_1400_05d2((undefined4 *)puVar1,local_c,(int)param_1,(int)((ulong)param_1 >> 0x10));
  local_a = 0;
  local_6 = FUN_12e8_01ca((undefined4 *)puVar1,local_c);
  puVar4 = FUN_1010_0000(&local_16,(int)local_6,(int)((ulong)local_6 >> 0x10));
  uVar8 = *puVar4;
  puVar3 = puVar1;
  puVar2 = local_e;
  while (local_e = puVar3, local_12 = uVar8, local_6 != -1) {
    local_12._0_2_ = (int)uVar8;
    if (0 < (int)local_12) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar5 = (int)*(undefined4 *)*DAT_1628_2592;
      if ((((int)local_12 <= *(int *)(iVar5 + 8)) &&
          (local_12._2_2_ = (int)((ulong)uVar8 >> 0x10), 0 < local_12._2_2_)) &&
         (local_12._2_2_ <=
          *(int *)((int)*DAT_1628_0bea + *(int *)((int)local_12 * 0x18 + iVar5 + 8) * 0x168 + 0xe)))
      {
        uVar8 = FUN_1040_06dc(0,0,0x18,uVar8);
        local_a = CONCAT22(local_a._2_2_ + (int)((ulong)uVar8 >> 0x10) +
                           (uint)CARRY2((uint)local_a,(uint)uVar8),(uint)local_a + (uint)uVar8);
        uVar8 = local_12;
      }
    }
    local_12 = uVar8;
    local_6 = FUN_1120_00ac(local_6,(undefined4 *)puVar1,local_c);
    puVar4 = FUN_1010_0000(&local_16,(int)local_6,(int)((ulong)local_6 >> 0x10));
    uVar8 = *puVar4;
    puVar3 = local_e;
    puVar2 = local_e;
  }
  local_e = puVar2;
  FUN_11d8_0c5e((long *)puVar1,local_c);
  return local_a;
}


