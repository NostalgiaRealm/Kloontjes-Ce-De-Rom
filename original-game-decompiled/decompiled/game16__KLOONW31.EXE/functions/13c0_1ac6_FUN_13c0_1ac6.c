
/* ==== FUN_13c0_1ac6 @ 13c0:1ac6 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1ac6(undefined4 * param_1, char param_2, undefined4 * param_3, undefined2 param_4)
 * body: 13c0:1ac6-13c0:1d30
 */

void __stdcall16far
FUN_13c0_1ac6(undefined4 *param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  long *plVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  ulong *puVar10;
  undefined4 local_26;
  int local_22;
  int local_20;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  FUN_13c0_1d32(*(undefined2 *)((int)puVar5[4] + 0x5f1a),*(undefined2 *)(puVar5 + 6),param_3,param_4
               );
  FUN_13a8_08f6((int *)CONCAT22(unaff_SS,&local_22),(int *)puVar5[2],puVar5[3]);
  FUN_1048_07ce((int *)((int)*param_3 + 0x26),(int)((ulong)*param_3 >> 0x10),
                (int *)CONCAT22(unaff_SS,&local_22));
  bVar3 = FUN_1050_1830(5,*(ulong *)((int)puVar5[3] + 0x20));
  if (bVar3) {
    FUN_13c0_0282((int *)(int *)puVar5[2],(int)((ulong)puVar5[2] >> 0x10),(undefined4 *)&local_22,
                  unaff_SS,*(undefined4 *)0x7864,(undefined4 *)CONCAT22(param_4,param_3));
  }
  if ((puVar5[3] != 0) &&
     ((param_2 != '\0' ||
      (param_2 = FUN_1050_1830(5,*(ulong *)((int)puVar5[3] + 0x20)), (bool)param_2)))) {
    param_2 = '\x01';
  }
  if (*(char *)((int)*param_3 + 6) == '\0') {
    if (param_2 == '\0') {
      puVar8 = (undefined4 *)FUN_1190_0480(&DAT_1620_7884);
      FUN_13c0_023e((int)puVar5[2],(int)((ulong)puVar5[2] >> 0x10),puVar8);
    }
    else {
      FUN_13c0_1d6a(param_3,param_4);
    }
  }
  if (param_2 == '\0') {
    bVar3 = FUN_1050_1830(1,*(ulong *)((int)puVar5[3] + 0x20));
    local_6 = (int *)CONCAT13(!bVar3,(undefined3)local_6);
    local_a = *param_1;
    if (((*(long *)((int)*param_3 + 0x44) != 0) &&
        (puVar8 = (undefined4 *)*(undefined4 *)((int)*param_3 + 0x44),
        uVar9 = FUN_1578_1b69((undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10)),
        (int)((ulong)uVar9 >> 0x10) != 0 || (int)uVar9 != 0)) &&
       (*(char *)((int)*param_3 + 0x4e) != '\x02')) {
      *(undefined1 *)((int)*param_3 + 0x4e) = 0;
      piVar2 = (int *)*(undefined4 *)((int)*param_3 + 0x44);
      plVar1 = (long *)*piVar2;
      local_c = ((int *)piVar2)[1];
      FUN_1060_099a();
      FUN_1040_0ad4((uint)*(byte *)((int)local_a + 2));
      FUN_1018_033a((uint)*(byte *)((int)local_a + 3));
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_12));
      if (local_6._3_1_ == '\0') {
        puVar10 = (ulong *)CONCAT22(local_c,(ulong *)((int)plVar1 + 6));
      }
      else {
        local_6 = (int *)puVar5[2];
        local_26 = (int *)CONCAT22(local_c,(int *)((int)plVar1 + 6));
        piVar4 = (int *)local_6;
        local_18 = ((int)plVar1[2] + piVar4[1]) - local_20;
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        local_1a = (*local_26 + *local_6) - local_22;
        local_14 = (piVar4[3] - piVar4[1]) + local_18;
        local_16 = (piVar4[2] - *local_6) + local_1a;
        puVar10 = (ulong *)CONCAT22(unaff_SS,&local_1a);
      }
      FUN_1490_0abe((ulong *)0x0,((ulong)*(byte *)((int)local_a + 1) & 0x3f) << 0x10,
                    (ulong *)puVar5[2],puVar10,
                    (ulong *)CONCAT22((int)((ulong)local_12 >> 0x10),(ulong *)((int)local_12 + 2)),
                    (long *)CONCAT22(local_c,plVar1));
      FUN_15d0_951a();
      FUN_1060_094c();
      *(undefined1 *)((int)*param_3 + 0x4e) = 1;
    }
  }
  return;
}


