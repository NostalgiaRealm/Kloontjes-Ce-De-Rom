
/* ==== FUN_1188_0bea @ 1188:0bea ==== 
 * signature: undefined __stdcall16far FUN_1188_0bea(int param_1)
 * body: 1188:0bea-1188:0d6f
 */

void __stdcall16far FUN_1188_0bea(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_4 = ((int *)DAT_1628_0bea)[1];
  iVar5 = param_1 * 0x168;
  iVar3 = *DAT_1628_0bea + iVar5;
  if (local_4 != 0 || iVar3 + -0x154 != 0) {
    if (*(char *)(iVar3 + 0x12) != '\0') {
      FUN_1188_0a64((long *)(iVar3 + -0x148),local_4);
    }
    uVar7 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar6 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar6 + 8)) {
      local_8 = *(undefined2 *)(iVar6 + 0x20);
      *(int *)(iVar6 + 0x20) = param_1;
      FUN_10c0_0442(0,(undefined4 *)((int)*(undefined4 *)DAT_1628_0bea + iVar5 + -0x154),
                    (int)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10));
      puVar4 = FUN_1188_0476(&local_10,1);
      local_c = *puVar4;
      iVar6 = *(int *)((int)puVar4 + 2);
      iVar2 = iVar3 + -0x154;
      iVar1 = local_6;
      while (local_6 = iVar2, iVar6 != 0) {
        FUN_1170_00b4(0xf,local_c);
        puVar4 = (undefined4 *)FUN_1180_0150((undefined2 *)&local_10,local_c);
        local_c = *puVar4;
        iVar2 = local_6;
        iVar1 = local_6;
        iVar6 = *(int *)((int)puVar4 + 2);
      }
      local_6 = iVar1;
      FUN_10c0_0494(iVar5 + *DAT_1628_0bea + -0x154,((int *)DAT_1628_0bea)[1]);
      *(undefined2 *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) = local_8;
    }
    FUN_1190_03e6((long *)(iVar3 + -0x1a),local_4);
    FUN_1068_03a2(1,(long *)(iVar3 + -0x150),local_4);
    FUN_1068_03a2(1,(long *)(iVar3 + -0x14c),local_4);
    FUN_1068_03a2(1,(long *)(iVar3 + -0x22),local_4);
    FUN_1068_03a2(1,(long *)(iVar3 + -0x1e),local_4);
    FUN_1068_03a2(1,(long *)(iVar3 + -2),local_4);
    if (*(long *)(iVar3 + 10) != 0) {
      FUN_11c8_00c2((long *)(long *)*(undefined4 *)(iVar3 + 10),
                    (int)((ulong)*(undefined4 *)(iVar3 + 10) >> 0x10));
      *(undefined4 *)(iVar3 + 10) = 0;
    }
  }
  return;
}


