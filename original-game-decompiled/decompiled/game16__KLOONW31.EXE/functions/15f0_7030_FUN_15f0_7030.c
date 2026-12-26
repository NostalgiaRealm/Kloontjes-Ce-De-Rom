
/* ==== FUN_15f0_7030 @ 15f0:7030 ==== 
 * signature: undefined __cdecl16far FUN_15f0_7030(void)
 * body: 15f0:7030-15f0:71b3
 */

void __cdecl16far FUN_15f0_7030(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined2 *puVar5;
  long lVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  uint *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_38 = (int *)CONCAT22(DAT_1628_1d9c,(int *)0xbcc2);
  uVar3 = *(uint *)0xbcc2;
  uVar10 = (int)uVar3 >> 0xf;
  local_10 = (long)(int)uVar3;
  if ((uVar3 & 1) != 0) {
    FUN_14f0_0152();
    return;
  }
  uVar13 = (undefined2)(CONCAT12((uVar10 & 1) != 0,uVar3) >> 1);
  local_18 = CONCAT22(uVar10,uVar13);
  puVar7 = FUN_1158_0000(CONCAT22(uVar10,uVar13),0x10,0x24);
  local_1c = (uint *)CONCAT22(uVar10,puVar7);
  if (uVar10 == 0 && puVar7 == (uint *)0x0) {
    FUN_14f0_013c();
    return;
  }
  local_14 = 0;
  local_6 = 0;
  if ((-1 < local_10) && ((0 < local_10._2_2_ || ((int)local_10 != 0)))) {
    local_c = 0;
    do {
      lVar6 = local_6;
      local_6._0_2_ = (int)local_6 + 1;
      piVar4 = (int *)*(undefined4 *)0xbcb2;
      iVar8 = ((int)local_6 - *local_38) * 8 + *piVar4 + *(int *)0xbcba;
      local_34 = *(undefined4 *)(iVar8 + -8);
      uStack_30 = *(undefined4 *)(iVar8 + -4);
      local_6 = lVar6 + 2;
      piVar4 = (int *)*(undefined4 *)0xbcb2;
      iVar8 = ((int)local_6 - *local_38) * 8 + *piVar4 + *(int *)0xbcba;
      local_2c = *(undefined4 *)(iVar8 + -8);
      uStack_28 = *(undefined4 *)(iVar8 + -4);
      FUN_1068_033c((byte *)&local_34,unaff_SS);
      FUN_1068_033c((byte *)&local_2c,unaff_SS);
      uVar13 = (undefined2)((ulong)*(undefined4 *)local_1c >> 0x10);
      puVar9 = (undefined4 *)((int)*(undefined4 *)local_1c + local_c + 0x14);
      local_a = (undefined4 *)CONCAT22(uVar13,puVar9);
      local_c = local_c + 0x10;
      puVar12 = &local_34;
      for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar2 = puVar9;
        puVar9 = puVar9 + 1;
        puVar1 = puVar12;
        puVar12 = puVar12 + 1;
        *puVar2 = *puVar1;
      }
    } while (local_6 < local_10);
  }
  puVar5 = *(undefined2 **)local_1c;
  uVar13 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar11 = (undefined2 *)puVar5;
  local_6 = CONCAT22(uVar13,(int)local_6);
  *(undefined4 *)(puVar11 + 2) = 1;
  *puVar5 = 0xb520;
  puVar11[1] = (uint *)&UINT_1628_1620;
  *(undefined4 *)(puVar11 + 4) = local_18;
  local_24 = 6;
  local_20 = local_1c;
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_24));
  return;
}


