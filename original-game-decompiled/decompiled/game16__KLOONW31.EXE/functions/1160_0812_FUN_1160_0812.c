
/* ==== FUN_1160_0812 @ 1160:0812 ==== 
 * signature: undefined __stdcall16far FUN_1160_0812(int * param_1, int param_2, long param_3, int param_4, long param_5, ulong * param_6, undefined4 * param_7)
 * body: 1160:0812-1160:0aa3
 */

void __stdcall16far
FUN_1160_0812(int *param_1,int param_2,long param_3,int param_4,long param_5,ulong *param_6,
             undefined4 *param_7)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  ulong *puVar11;
  int *piVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  uint *puVar16;
  int local_12;
  undefined2 uStack_10;
  int *local_e;
  uint *puStack_c;
  int local_a;
  undefined4 local_8;
  
  bVar5 = false;
  if (param_3 != 0) {
    iVar6 = FUN_10a0_054a(param_5,param_6);
    if ((*(int *)*param_6 - iVar6 == 1) &&
       (*(int *)(iVar6 * 4 + (int)*param_6 + 0x18) - param_5 == 1)) {
      iVar6 = iVar6 + 1;
    }
    iVar13 = (int)((ulong)param_6 >> 0x10);
    puVar11 = (ulong *)param_6;
    if (((param_5 != 0) && (*(int *)((int)*param_6 + iVar6 * 4 + 0x14) != param_5)) &&
       (iVar6 < *(int *)*param_6)) {
      bVar5 = true;
      param_4 = param_4 + 1;
    }
    FUN_10c0_00f4((ulong)(uint)((*(int *)*param_6 + param_4 + 6) * 4),puVar11,iVar13);
    piVar3 = (int *)*param_6;
    uVar2 = *(uint *)((int)puVar11 + 2);
    piVar7 = (int *)piVar3;
    uVar4 = **(undefined4 **)(piVar7 + 2);
    piVar12 = piVar7 + iVar6 * 2 + 10;
    local_a = (*piVar7 - iVar6) + 1;
    if (bVar5) {
      piVar12 = piVar7 + iVar6 * 2 + 0xc;
      local_e = piVar7 + iVar6 * 2 + 10;
      puStack_c = (uint *)uVar2;
      local_a = *piVar7 - iVar6;
    }
    piVar8 = piVar12 + param_4 * 2;
    piVar10 = piVar8 + -2;
    FUN_1088_050a((ulong)(uint)(local_a << 2),piVar8,uVar2,piVar12,uVar2);
    *piVar3 = *piVar3 + param_4;
    if (bVar5) {
      piVar8[-1] = local_e[1];
      *piVar10 = (int)param_3 + (int)param_5;
      local_12 = (int)uVar4;
      uStack_10 = (undefined2)((ulong)uVar4 >> 0x10);
      piVar1 = (int *)(piVar8[-1] * 0x12 + local_12);
      *piVar1 = *piVar1 + 1;
      piVar10 = piVar8 + -4;
    }
    if (param_2 != 0) {
      if (param_1 == (int *)0x0) {
        puVar16 = FUN_1160_027c((int)param_5,(int)((ulong)param_5 >> 0x10),1,1,param_6,param_7);
        local_a = (int)((ulong)puVar16 >> 0x10);
        puStack_c = (uint *)puVar16;
        param_1 = (int *)CONCAT22((int)((ulong)*(undefined4 *)puVar16 >> 0x10),
                                  (int *)((int)*(undefined4 *)puVar16 + 2));
      }
      else {
        puStack_c = (uint *)0x0;
        local_a = 0;
      }
      local_8 = (int *)CONCAT22(uVar2,piVar12);
      while (piVar12 <= piVar10) {
        uVar14 = (undefined2)((ulong)param_1 >> 0x10);
        piVar9 = (int *)param_1;
        iVar6 = FUN_1160_0382(CONCAT22(piVar9[2],piVar9[3]),
                              CONCAT22((int)*(undefined4 *)(piVar9 + 8),piVar9[7]),
                              CONCAT22(piVar9[6],(int)((ulong)*(undefined4 *)(piVar9 + 8) >> 0x10)),
                              (char)piVar9[5],piVar9[4],piVar3,param_7);
        uVar15 = (undefined2)((ulong)local_8 >> 0x10);
        *local_8 = *param_1 + (int)param_5;
        ((int *)local_8)[1] = iVar6;
        piVar12 = (int *)local_8 + 2;
        local_8 = (int *)CONCAT22(uVar15,piVar12);
        piVar1 = (int *)((int)**(undefined4 **)(piVar7 + 2) + iVar6 * 0x12);
        *piVar1 = *piVar1 + 1;
        if ((uint *)CONCAT22(local_a,puStack_c) == (uint *)0x0) {
          param_1 = (int *)CONCAT22(uVar14,piVar9 + 10);
        }
      }
      if ((uint *)CONCAT22(local_a,puStack_c) != (uint *)0x0) {
        FUN_1130_0c8e((long *)puStack_c,local_a);
      }
    }
    iVar6 = *piVar3;
    for (; piVar8 <= piVar7 + iVar6 * 2 + 10; piVar8 = piVar8 + 2) {
      *piVar8 = *piVar8 + (int)param_3;
    }
    if (param_2 != 0) {
      FUN_1160_066a(*piVar3,0,puVar11,iVar13,param_7);
    }
  }
  return;
}


