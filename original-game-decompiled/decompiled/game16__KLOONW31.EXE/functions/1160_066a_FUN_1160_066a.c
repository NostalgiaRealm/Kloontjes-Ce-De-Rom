
/* ==== FUN_1160_066a @ 1160:066a ==== 
 * signature: undefined __stdcall16far FUN_1160_066a(int param_1, int param_2, ulong * param_3, int param_4, undefined4 * param_5)
 * body: 1160:066a-1160:07a2;1160:07a4-1160:0810
 */

void __stdcall16far
FUN_1160_066a(int param_1,int param_2,ulong *param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int local_10;
  undefined2 uStack_e;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  
  if (1 < *(int *)*param_3) {
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (*(int *)*param_3 < param_1) {
      param_1 = *(int *)*param_3;
    }
    piVar3 = (int *)*param_3;
    uVar6 = (uint)((ulong)piVar3 >> 0x10);
    uVar1 = **(undefined4 **)((int *)piVar3 + 2);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*param_5 + 0x3e);
    local_8 = 0;
    param_2 = param_2 + 1;
    if (1 < *piVar3) {
      piVar5 = (int *)piVar3 + param_2 * 2 + 8;
      do {
        if ((*(int *)*param_3 < param_2) || (param_1 < param_2)) break;
        local_c = (int)uVar1;
        uStack_a = (undefined2)((ulong)uVar1 >> 0x10);
        if (piVar5[1] == piVar5[3]) {
          piVar3 = (int *)(piVar5[3] * 0x12 + local_c);
          *piVar3 = *piVar3 + -1;
          piVar8 = piVar5 + 4;
          iVar4 = *(int *)*param_3 - param_2;
          piVar7 = piVar5 + 2;
LAB_1160_0752:
          FUN_1088_050a((ulong)(uint)(iVar4 << 2),piVar7,uVar6,piVar8,uVar6);
          *(int *)*param_3 = *(int *)*param_3 + -1;
          local_8 = local_8 + 1;
          param_1 = param_1 + -1;
        }
        else {
          iVar4 = *piVar5;
          if ((piVar5[2] <= iVar4) ||
             ((((0 < iVar4 && (iVar4 < *(int *)((int)*param_5 + 0x3c))) &&
               (uStack_e = (undefined2)((ulong)uVar2 >> 0x10), local_10 = (int)uVar2,
               *(char *)(iVar4 + local_10) == '\r')) &&
              ((*(char *)(iVar4 + local_10 + -1) != '\r' && (iVar4 - piVar5[2] == -1)))))) {
            piVar3 = (int *)(piVar5[1] * 0x12 + local_c);
            *piVar3 = *piVar3 + -1;
            piVar8 = piVar5 + 2;
            iVar4 = (*(int *)*param_3 - param_2) + 1;
            piVar7 = piVar5;
            goto LAB_1160_0752;
          }
          piVar5 = piVar5 + 2;
          param_2 = param_2 + 1;
        }
      } while (1 < *(int *)*param_3);
    }
    if (local_8 != 0) {
      FUN_10c0_00f4((ulong)(uint)((*(int *)*param_3 + 6) * 4),param_3,param_4);
    }
  }
  return;
}


