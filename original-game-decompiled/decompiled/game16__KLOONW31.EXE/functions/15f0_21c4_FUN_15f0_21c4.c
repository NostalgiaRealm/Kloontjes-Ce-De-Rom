
/* ==== FUN_15f0_21c4 @ 15f0:21c4 ==== 
 * signature: undefined __cdecl16far FUN_15f0_21c4(void)
 * body: 15f0:21c4-15f0:21fa;15f0:21fc-15f0:22e0
 */

void __cdecl16far FUN_15f0_21c4(void)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_20;
  uint *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  long local_10;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar1 = *(int *)0xbcc2;
  iVar6 = iVar1 >> 0xf;
  local_14 = (long)iVar1;
  puVar4 = FUN_1158_0000((long)iVar1,8,0x1c);
  local_18 = (uint *)CONCAT22(iVar6,puVar4);
  if (iVar6 == 0 && puVar4 == (uint *)0x0) {
    FUN_14f0_013c();
    return;
  }
  local_6 = 0;
  iVar1 = local_a;
  if ((-1 < local_14) && ((0 < local_14._2_2_ || ((int)local_14 != 0)))) {
    local_8 = 0;
    local_10 = local_14;
    local_a = (int)local_14;
    local_c = local_14._2_2_ + -1 + (uint)((int)local_14 != 0);
    do {
      do {
        piVar2 = (int *)*(undefined4 *)0xbcb2;
        puVar5 = (undefined4 *)(((int)local_6 - *(int *)0xbcc2) * 8 + *piVar2 + *(int *)0xbcba);
        local_20 = *puVar5;
        local_1c = (uint *)puVar5[1];
        FUN_1068_033c((byte *)&local_20,unaff_SS);
        uVar8 = (undefined2)((ulong)*(undefined4 *)local_18 >> 0x10);
        iVar1 = (int)*(undefined4 *)local_18 + local_8;
        *(undefined4 *)(iVar1 + 0x14) = local_20;
        *(undefined4 *)(iVar1 + 0x18) = local_1c;
        local_8 = local_8 + 8;
        local_6 = local_6 + 1;
        local_a = local_a + -1;
      } while (local_a != 0);
      local_c = local_c + -1;
      iVar1 = 0;
    } while (-1 < local_c);
  }
  local_a = iVar1;
  puVar3 = *(undefined2 **)local_18;
  uVar8 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar7 = (undefined2 *)puVar3;
  local_6 = CONCAT22(uVar8,(int)local_6);
  *(undefined4 *)(puVar7 + 2) = 1;
  *puVar3 = 0xb430;
  puVar7[1] = (uint *)&UINT_1628_1620;
  *(long *)(puVar7 + 4) = local_14;
  local_20 = 6;
  local_1c = local_18;
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_20));
  return;
}


