
/* ==== FUN_1140_02d0 @ 1140:02d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1140_02d0(int param_1, int param_2, undefined4 * param_3)
 * body: 1140:02d0-1140:0310;1140:0312-1140:0346;1140:0348-1140:0444;1140:0446-1140:0483
 */

undefined2 __stdcall16far FUN_1140_02d0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint unaff_SS;
  undefined2 uVar11;
  ulong *puVar12;
  long local_38 [10];
  int local_10;
  uint local_e;
  int local_c;
  undefined4 *local_a;
  undefined2 uStack_8;
  undefined4 *local_6;
  
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  puVar7 = (undefined4 *)param_3;
  local_e = *(int *)(puVar7 + 3) - *(int *)(puVar7 + 2);
  local_c = *(int *)((int)puVar7 + 10) - *(int *)((int)puVar7 + 6);
  if (0 < *(int *)(puVar7 + 1)) {
    param_2 = 1;
  }
  puVar9 = puVar7;
  if (param_2 != 0) {
    if (*(long *)&DAT_1628_0f90 == 0) {
      return 0;
    }
    puVar5 = (undefined2 *)*(undefined4 *)&DAT_1628_0f90;
    puVar9 = (undefined4 *)*puVar5;
    uVar3 = ((undefined2 *)puVar5)[1];
    if (*(int *)(puVar7 + 1) < 0) {
      puVar8 = puVar7;
      puVar10 = puVar9;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar10;
        puVar10 = puVar10 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar10 = *(undefined2 *)puVar8;
    }
    else {
      puVar8 = puVar7;
      puVar10 = puVar9;
      for (iVar6 = 3; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar10;
        puVar10 = puVar10 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar10 = *(undefined2 *)puVar8;
      *(byte *)((int)puVar9 + 5) = *(byte *)((int)puVar9 + 5) | 0x80;
      *(undefined2 *)(puVar9 + 4) = 1;
      *(undefined2 *)((int)puVar9 + 0x1e) = 0;
      *(undefined2 *)(puVar9 + 8) = 1;
      *(undefined2 *)((int)puVar9 + 0x22) = 1;
      *(undefined2 *)(puVar9 + 9) = 1;
      if (*(long *)((int)puVar9 + 0x2a) == 0) {
        return 0;
      }
      puVar5 = (undefined2 *)*(undefined4 *)((int)puVar9 + 0x2a);
      local_6 = (undefined4 *)*puVar5;
      uVar11 = ((undefined2 *)puVar5)[1];
      *(undefined2 *)(local_6 + 1) = 0;
      *(undefined4 *)((int)local_6 + 6) = 1;
      *(undefined2 *)(local_6 + 4) = 1;
      if (param_1 == 0) {
        *local_6 = 1;
        iVar6 = *(int *)&DAT_1628_0f7e;
        uVar4 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0f7e + 2);
        *(undefined4 *)((int)local_6 + 10) = *(undefined4 *)(iVar6 + 0xdc);
        *(undefined2 *)((int)local_6 + 0xe) = *(undefined2 *)(iVar6 + 0xe0);
        iVar6 = *(int *)&DAT_1628_0f7e;
        *(undefined4 *)((int)local_6 + 0x12) = *(undefined4 *)(iVar6 + 0xd6);
        *(undefined2 *)((int)local_6 + 0x16) = *(undefined2 *)(iVar6 + 0xda);
      }
      else {
        *local_6 = 1;
        *(undefined2 *)((int)local_6 + 10) = 0xffff;
        *(undefined2 *)(local_6 + 3) = 0xffff;
        *(undefined2 *)((int)local_6 + 0xe) = 0xffff;
        *(undefined2 *)((int)local_6 + 0x12) = 0;
        *(undefined2 *)(local_6 + 5) = 0;
        *(undefined2 *)((int)local_6 + 0x16) = 0;
      }
    }
    _local_a = (undefined4 *)CONCAT22(uVar3,puVar9);
    *(undefined2 *)((int)puVar9 + 0x32) = 0x10;
    param_3 = (undefined4 *)CONCAT22(uVar3,puVar7);
  }
  if ((*(int *)0x430 == 0) ||
     (iVar6 = FUN_1270_0eea(local_c,local_e,(undefined4 *)CONCAT22(param_3._2_2_,puVar9)),
     iVar6 == 0)) {
    FUN_1140_006c((int *)CONCAT22(unaff_SS,&local_10),local_c,local_e,*(uint *)(puVar9 + 8),param_1,
                  (long *)CONCAT22(unaff_SS,local_38));
    puVar12 = FUN_1140_017e(param_2,(undefined4 *)CONCAT22(param_3._2_2_,puVar9),local_38,unaff_SS);
    if (puVar12 == (ulong *)0x0) {
      return 0;
    }
  }
  return 1;
}


