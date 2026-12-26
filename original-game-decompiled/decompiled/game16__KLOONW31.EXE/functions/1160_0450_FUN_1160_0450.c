
/* ==== FUN_1160_0450 @ 1160:0450 ==== 
 * signature: undefined __stdcall16far FUN_1160_0450(undefined4 * param_1, undefined4 * param_2, int * param_3, int * param_4, long param_5, long param_6, ulong * param_7)
 * body: 1160:0450-1160:0484;1160:0486-1160:0668
 */

void __stdcall16far
FUN_1160_0450(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,long param_5,
             long param_6,ulong *param_7)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 local_22;
  int local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  if (*(int *)*param_7 != 0) {
    iVar3 = FUN_10a0_054a(param_6,param_7);
    local_4 = FUN_10a0_054a(param_5,param_7);
    iVar8 = (int)((ulong)param_7 >> 0x10);
    local_c = (int *)*param_7;
    uVar1 = *(undefined2 *)((int)(ulong *)param_7 + 2);
    local_8 = (uint)(((int *)local_c)[iVar3 * 2 + 10] != param_6) +
              (uint)(((int *)local_c)[local_4 * 2 + 10] != param_5);
    if (local_8 != 0) {
      FUN_10c0_00f4((ulong)(uint)((*local_c + local_8 + 6) * 4),(ulong *)param_7,iVar8);
      local_c = (int *)*param_7;
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*param_7 + 4);
    piVar5 = (int *)local_c + iVar3 * 2 + 10;
    piVar6 = (int *)local_c + local_4 * 2 + 10;
    piVar4 = piVar6;
    piVar7 = piVar5;
    local_6 = iVar3;
    if (local_8 != 0) {
      FUN_1088_050a((ulong)(uint)(((*local_c - local_4) + 1) * 4),piVar6 + local_8 * 2,local_c._2_2_
                    ,piVar6,local_c._2_2_);
      *local_c = *local_c + local_8;
      local_10 = (int)uVar2;
      uStack_e = (undefined2)((ulong)uVar2 >> 0x10);
      if (*piVar5 != param_6) {
        piVar7 = (int *)local_c + iVar3 * 2 + 0xc;
        local_22 = (int *)CONCAT22(local_c._2_2_,piVar7);
        FUN_1088_050a((ulong)(uint)((local_4 - iVar3) * 4),piVar7,local_c._2_2_,piVar5,local_c._2_2_
                     );
        local_6 = iVar3 + 1;
        piVar6 = (int *)local_c + local_4 * 2 + 0xc;
        local_4 = local_4 + 1;
        *local_22 = (int)param_6;
        iVar8 = ((int *)local_c)[iVar3 * 2 + 0xb];
        ((int *)local_c)[iVar3 * 2 + 0xd] = iVar8;
        piVar4 = (int *)(iVar8 * 0x12 + local_10);
        *piVar4 = *piVar4 + 1;
        local_8 = local_8 + -1;
      }
      piVar4 = piVar6;
      if (local_8 != 0) {
        piVar6[1] = piVar6[3];
        if (piVar6 != piVar7) {
          *piVar6 = piVar6[2];
        }
        local_4 = local_4 + 1;
        piVar4 = piVar6 + 2;
        *piVar4 = (int)param_5;
        piVar5 = (int *)(piVar6[3] * 0x12 + local_10);
        *piVar5 = *piVar5 + 1;
      }
    }
    *param_4 = local_6;
    *param_3 = local_4;
    *(int **)param_2 = piVar7;
    *(uint *)((int)(undefined4 *)param_2 + 2) = local_c._2_2_;
    *(int **)param_1 = piVar4;
    *(uint *)((int)(undefined4 *)param_1 + 2) = local_c._2_2_;
    return;
  }
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_1 = 0;
  return;
}


