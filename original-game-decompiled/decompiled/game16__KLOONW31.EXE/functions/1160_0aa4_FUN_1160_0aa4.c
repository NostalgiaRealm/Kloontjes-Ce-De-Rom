
/* ==== FUN_1160_0aa4 @ 1160:0aa4 ==== 
 * signature: undefined __stdcall16far FUN_1160_0aa4(long param_1, long param_2, long param_3, ulong * param_4, undefined4 * param_5)
 * body: 1160:0aa4-1160:0c4f
 */

void __stdcall16far
FUN_1160_0aa4(long param_1,long param_2,long param_3,ulong *param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  ulong *puVar9;
  undefined2 uVar10;
  int iVar11;
  undefined2 unaff_SS;
  undefined4 local_30 [5];
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  undefined2 local_4;
  
  if (*(int *)*param_4 != 0) {
    puVar8 = local_30;
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = 0;
    }
    FUN_1160_0450((int **)CONCAT22(unaff_SS,&local_1c),(int **)CONCAT22(unaff_SS,&local_18),
                  (int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_a),param_2,
                  param_3,param_4);
    uVar10 = (undefined2)(*param_4 >> 0x10);
    iVar5 = (int)*param_4;
    piVar4 = (int *)*(undefined4 *)(iVar5 + 4);
    FUN_1160_01f6(0,*(int *)(local_a * 4 + iVar5 + 0x16) * 0x12 + *piVar4,((int *)piVar4)[1],
                  local_30,unaff_SS);
    FUN_10a0_1884(local_30,unaff_SS,param_4);
    if (param_2 - param_1 != param_3) {
      local_18 = (int *)CONCAT22(local_18._2_2_,(int *)local_18 + 2);
    }
    local_14 = local_18;
    local_10 = local_1c;
    iVar11 = (int)((ulong)param_4 >> 0x10);
    puVar9 = (ulong *)param_4;
    piVar3 = *(int **)param_4;
    local_4 = *(undefined2 *)((int)puVar9 + 2);
    iVar5 = 0;
    piVar7 = piVar3;
    if ((int *)local_18 < (int *)local_1c) {
      do {
        local_6 = piVar7;
        uVar10 = (undefined2)((ulong)local_18 >> 0x10);
        piVar7 = (int *)local_18;
        piVar4 = (int *)((int)**(undefined4 **)(piVar3 + 2) + piVar7[1] * 0x12);
        *piVar4 = *piVar4 + -1;
        if (*(int *)((int)**(undefined4 **)(piVar3 + 2) + piVar7[1] * 0x12) == 0) {
          FUN_1378_298c(piVar7[1],(int *)CONCAT22(local_4,piVar3));
        }
        iVar5 = iVar5 + 1;
        piVar1 = (int *)local_18 + 2;
        local_18 = (int *)CONCAT22(local_18._2_2_,piVar1);
        piVar7 = local_6;
      } while (piVar1 < (int *)local_1c);
    }
    iVar6 = local_c;
    if (local_c <= *piVar3) {
      do {
        *local_1c = *local_1c - (int)param_1;
        local_1c = (int *)CONCAT22(local_1c._2_2_,(int *)local_1c + 2);
        iVar6 = iVar6 + 1;
        local_8 = iVar5;
        local_6 = piVar3;
      } while (iVar6 <= *piVar3);
    }
    local_18 = local_14;
    local_1c = local_10;
    if (iVar5 != 0) {
      FUN_1088_050a((ulong)(uint)(((*(int *)*param_4 - local_c) + 1) * 4),(int *)local_14,
                    (uint)((ulong)local_14 >> 0x10),(int *)local_10,(uint)((ulong)local_10 >> 0x10))
      ;
      FUN_10c0_00f4((ulong)(uint)((*(int *)*param_4 + 6) * 4),puVar9,iVar11);
      *(int *)*param_4 = *(int *)*param_4 - iVar5;
    }
    FUN_1160_066a(local_a + 1,local_a + -1,puVar9,iVar11,param_5);
  }
  return;
}


