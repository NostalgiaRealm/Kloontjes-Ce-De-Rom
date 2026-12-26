
/* ==== FUN_1310_0502 @ 1310:0502 ==== 
 * signature: undefined __stdcall16far FUN_1310_0502(int param_1)
 * body: 1310:0502-1310:0594;1310:0596-1310:05a5
 */

void __stdcall16far FUN_1310_0502(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  long lVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 unaff_SS;
  int local_26 [8];
  int local_16 [3];
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_16[0] = 1;
  local_16[1] = 0;
  local_16[2] = 0;
  local_10 = *DAT_1628_2a70;
  local_a = 0xffff;
  local_c = -param_1;
  FUN_1310_0042(0);
  local_8 = DAT_1628_2bf8;
  lVar3 = *(long *)((int)DAT_1628_2a74 + 6);
  local_6 = lVar3;
  if (lVar3 != 0) {
    local_6._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
    uVar4 = local_6._2_2_;
    iVar6 = (int)lVar3;
    if (((*(int *)(iVar6 + 6) == 1) && (*(int *)(iVar6 + 0x12) == -1)) &&
       (*(int *)(iVar6 + 0x10) == -4)) {
      puVar5 = (undefined4 *)(iVar6 + 6);
      piVar8 = local_26;
      puVar7 = puVar5;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        piVar2 = piVar8;
        piVar8 = piVar8 + 2;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *(undefined4 *)piVar2 = *puVar1;
      }
      piVar8 = local_16;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        piVar2 = piVar8;
        piVar8 = piVar8 + 2;
        *puVar1 = *(undefined4 *)piVar2;
      }
      piVar8 = local_26;
      goto LAB_1310_0599;
    }
  }
  piVar8 = local_16;
LAB_1310_0599:
  FUN_12a0_03f4((int *)CONCAT22(unaff_SS,piVar8));
  return;
}


