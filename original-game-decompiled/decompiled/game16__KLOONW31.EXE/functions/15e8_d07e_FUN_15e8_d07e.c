
/* ==== FUN_15e8_d07e @ 15e8:d07e ==== 
 * signature: undefined __stdcall16far FUN_15e8_d07e(int * param_1, char param_2)
 * body: 15e8:d07e-15e8:d358;15e8:d35a-15e8:d485
 */

void __stdcall16far FUN_15e8_d07e(int *param_1,char param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ulong uVar9;
  undefined4 uVar10;
  long lVar11;
  byte *pbVar12;
  undefined2 uVar13;
  int local_14;
  long local_e;
  undefined4 local_a;
  ulong local_6;
  
  if (param_2 != '\0') {
    FUN_10c8_0204(*(undefined4 **)param_1);
    FUN_1148_1a90(0x4a,0x4a,(char *)0xb3aa,(uint *)&UINT_1628_1620,
                  (undefined4 *)
                  CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                           (undefined4 *)((int)*(undefined4 *)param_1 + 0x12)));
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  FUN_1148_1a90((long)(*(int *)(iVar3 + 0x32) * 2),2,(char *)0x67b,(uint *)&UINT_1628_1628,
                (undefined4 *)CONCAT22(uVar7,(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x34))));
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  FUN_1148_1a90((long)(*(int *)(iVar3 + 0x3c) * 2),2,(char *)0x67d,(uint *)&UINT_1628_1628,
                (undefined4 *)CONCAT22(uVar7,(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x3e))));
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  FUN_1148_1a90((long)(*(int *)(iVar3 + 0x42) * 2),2,(char *)0x67f,(uint *)&UINT_1628_1628,
                (undefined4 *)CONCAT22(uVar7,(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x44))));
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0x4a));
  if (param_2 != '\0') {
    FUN_1148_1a90((long)(*(int *)((int)*(undefined4 *)param_1 + 0x48) * 0x2a),0x2a,(char *)0xb3c3,
                  (uint *)&UINT_1628_1620,(undefined4 *)CONCAT22(uVar7,puVar4));
  }
  local_14 = 0;
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x48)) {
    piVar6 = (int *)((int)puVar4 + 0xe);
    do {
      FUN_1148_1a90((long)(piVar6[-1] * 2),2,(char *)0x681,(uint *)&UINT_1628_1628,
                    (undefined4 *)
                    CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                             (undefined4 *)((int)*(undefined4 *)param_1 + *piVar6)));
      FUN_1148_1a90((long)(piVar6[2] * 2),2,(char *)0x683,(uint *)&UINT_1628_1628,
                    (undefined4 *)CONCAT22(((int *)param_1)[1],(undefined4 *)(piVar6[3] + *param_1))
                   );
      FUN_1148_1a90((long)(piVar6[5] * 2),2,(char *)0x685,(uint *)&UINT_1628_1628,
                    (undefined4 *)CONCAT22(((int *)param_1)[1],(undefined4 *)(piVar6[6] + *param_1))
                   );
      piVar6 = piVar6 + 0x15;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)((int)*(undefined4 *)param_1 + 0x48));
  }
  if (param_2 == '\0') {
    FUN_1148_1a90((long)(*(int *)((int)*(undefined4 *)param_1 + 0x48) * 0x2a),0x2a,(char *)0xb3d2,
                  (uint *)&UINT_1628_1620,(undefined4 *)CONCAT22(uVar7,puVar4));
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_1;
  puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0x50));
  iVar3 = iVar3 + *(int *)(iVar3 + 0x58);
  if (param_2 != '\0') {
    FUN_1148_1a90((long)(*(int *)((int)*(undefined4 *)param_1 + 0x4e) << 3),8,(char *)0x687,
                  (uint *)&UINT_1628_1628,(undefined4 *)CONCAT22(uVar7,puVar4));
  }
  local_14 = 0;
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x4e)) {
    piVar6 = (int *)(puVar4 + 1);
    do {
      if (*(long *)(piVar6 + -2) == 9) {
        FUN_15e8_b3cc((undefined1 *)CONCAT22(uVar7,(undefined1 *)(*piVar6 + 4 + iVar3)));
      }
      if (*(long *)(piVar6 + -2) == 1) {
        pbVar2 = (byte *)(*piVar6 + 4 + iVar3);
        uVar10 = *(undefined4 *)(*piVar6 + iVar3);
        uVar9 = FUN_1070_0000(1,0x18,1);
        if (param_2 == '\0') {
          FUN_1600_382c((int)uVar10,pbVar2,uVar7,pbVar2,uVar7);
        }
        else {
          uVar8 = uVar7;
          pbVar12 = pbVar2;
          uVar13 = uVar7;
          uVar10 = FUN_1148_1bb8(uVar10);
          FUN_1088_06d4(0,(int)uVar10,pbVar2,uVar8,pbVar12,uVar13);
        }
        FUN_1070_0000(uVar9,0x18,1);
      }
      piVar6 = piVar6 + 4;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)((int)*(undefined4 *)param_1 + 0x4e));
  }
  if (param_2 == '\0') {
    FUN_1148_1a90((long)(*(int *)((int)*(undefined4 *)param_1 + 0x4e) << 3),8,(char *)0x68a,
                  (uint *)&UINT_1628_1628,(undefined4 *)CONCAT22(uVar7,puVar4));
  }
  local_6 = 0;
  uVar8 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_1;
  iVar1 = *(int *)(iVar5 + 0x56);
  if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar5 + 0x54) != 0)))) {
    do {
      local_a = (long *)CONCAT22(uVar7,(long *)((int)local_6 + iVar3));
      if (param_2 == '\0') {
        local_e = *local_a;
        lVar11 = FUN_1148_1bb8(local_e);
        uVar8 = (undefined2)((ulong)lVar11 >> 0x10);
      }
      else {
        lVar11 = FUN_1148_1bb8(*local_a);
        uVar8 = (undefined2)((ulong)lVar11 >> 0x10);
        local_e = lVar11;
      }
      *(int *)local_a = (int)lVar11;
      *(undefined2 *)((int)local_6 + iVar3 + 2) = uVar8;
      local_6 = local_6 + local_e + 4;
      if ((local_6 & 1) != 0) {
        local_6 = local_6 + 1;
      }
    } while ((long)local_6 < *(long *)((int)*(undefined4 *)param_1 + 0x54));
  }
  if (param_2 == '\0') {
    FUN_10c8_0204(*(undefined4 **)param_1);
    FUN_1148_1a90(0x4a,0x4a,(char *)0xb3e1,(uint *)&UINT_1628_1620,
                  (undefined4 *)
                  CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                           (undefined4 *)((int)*(undefined4 *)param_1 + 0x12)));
  }
  return;
}


