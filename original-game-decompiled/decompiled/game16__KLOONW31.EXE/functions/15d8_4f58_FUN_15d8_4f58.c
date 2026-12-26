
/* ==== FUN_15d8_4f58 @ 15d8:4f58 ==== 
 * signature: undefined __stdcall16far FUN_15d8_4f58(undefined4 param_1, int * param_2, undefined4 * param_3)
 * body: 15d8:4f58-15d8:5114;15d8:5116-15d8:5138;15d8:513a-15d8:515e
 */

void __stdcall16far FUN_15d8_4f58(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int extraout_DX;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 local_8;
  
  uVar10 = DAT_1628_1c8c;
  local_8 = (int *)CONCAT22(DAT_1628_1c8c,(int *)0x7864);
  if (*(long *)((int)*param_3 + 0x56) != *(long *)0x7864) {
    *(undefined4 *)((int)*param_3 + 0x56) = *(undefined4 *)local_8;
  }
  bVar3 = FUN_1048_07ce((int *)((int)*param_3 + 0x26),(int)((ulong)*param_3 >> 0x10),param_2);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  bVar4 = FUN_1048_07ce((int *)((int)*param_3 + 0x2e),(int)((ulong)*param_3 >> 0x10),
                        (int *)*(undefined4 *)(iVar7 + 8));
  if (!bVar4 || !bVar3) {
    FUN_1440_14b6((int *)*(undefined4 *)(iVar7 + 8),param_2,param_2,param_3);
    uVar2 = *param_3;
    iVar8 = extraout_DX;
    uVar5 = FUN_1010_04a8((uint *)CONCAT13((char)((ulong)uVar2 >> 0x18),
                                           CONCAT12((char)((ulong)uVar2 >> 0x10),(int)uVar2 + 0x26))
                         );
    if ((char)uVar5 == '\0') {
      iVar6 = FUN_1050_00b6();
      if ((iVar6 == *local_8) && (iVar8 == *(int *)0x7866)) {
        uVar2 = *param_3;
        FUN_1278_1706((undefined4 *)
                      CONCAT13((char)((ulong)uVar2 >> 0x18),
                               CONCAT12((char)((ulong)uVar2 >> 0x10),(int)uVar2 + 0x26)));
      }
    }
    uVar10 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar8 = (int)*param_3;
    *(undefined4 *)(iVar8 + 0x26) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar8 + 0x2a) = *(undefined4 *)((int *)param_2 + 2);
    puVar1 = (undefined4 *)*(undefined2 *)(iVar7 + 8);
    uVar10 = *(undefined2 *)(iVar7 + 10);
    uVar11 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar8 = (int)*param_3;
    *(undefined4 *)(iVar8 + 0x2e) = *puVar1;
    *(undefined4 *)(iVar8 + 0x32) = puVar1[1];
  }
  FUN_1440_1030(*(undefined2 *)((int)*(undefined4 *)(iVar7 + 0x10) + 0x5f1a),
                *(undefined2 *)(iVar7 + 0x18),(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10));
  uVar10 = FUN_1070_038e(0);
  iVar7 = FUN_1008_6e98();
  if (iVar7 == 0) {
    FUN_1008_7000();
    if (*(long *)((int)*param_3 + 0x3a) == 0) {
      FUN_15d8_4ca6(1,param_3);
    }
    else {
      uVar9 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar7 = (int)*param_3;
      uVar2 = *(undefined4 *)(iVar7 + 0x56);
      FUN_14b0_00dc((int)uVar2,(int)((ulong)uVar2 >> 0x10),*(long *)(iVar7 + 0x3a));
      FUN_1008_7294();
    }
    FUN_1008_7000();
  }
  else if (*(long *)((int)*param_3 + 0x3a) == 0) {
    FUN_15d8_4ca6(0,param_3);
  }
  else {
    FUN_1008_7294();
  }
  FUN_1070_038e((char)uVar10);
  return;
}


