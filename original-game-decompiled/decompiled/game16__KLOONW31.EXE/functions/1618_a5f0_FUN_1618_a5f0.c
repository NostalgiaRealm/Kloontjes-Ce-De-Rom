
/* ==== FUN_1618_a5f0 @ 1618:a5f0 ==== 
 * signature: undefined1 __cdecl16far FUN_1618_a5f0(int * param_1, int * param_2, undefined4 * param_3)
 * body: 1618:a5f0-1618:a70b;1618:a70e-1618:a8ac;1618:a8ae-1618:a9e8
 */

undefined1 __cdecl16far FUN_1618_a5f0(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  undefined4 uVar21;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  lVar19 = FUN_1580_0000();
  uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
  iVar5 = (int)*(undefined4 *)((int *)param_2 + 2);
  if (*(int *)(iVar5 + 0x12) != 0 || *(int *)(iVar5 + 0x10) != 0) {
    local_6 = 0x3fd;
    local_4 = 0;
    local_10 = param_1;
    do {
      local_12 = 0;
      uVar14 = (undefined2)((ulong)local_10 >> 0x10);
      piVar6 = (int *)local_10;
      if (piVar6[1] != 0 || (int *)*local_10 != (int *)0x0) {
        local_c = (int *)CONCAT22(piVar6[1],(int *)*local_10);
        piVar13 = (int *)0x0;
        do {
          uVar17 = (undefined2)((ulong)local_c >> 0x10);
          piVar7 = (int *)local_c;
          uVar15 = (undefined2)((ulong)*(undefined4 *)(piVar7 + 2) >> 0x10);
          iVar5 = (int)*(undefined4 *)(piVar7 + 2);
          if ((*(int *)(iVar5 + 0x12) != 0 || *(int *)(iVar5 + 0x10) != 0) &&
             (lVar20 = FUN_1580_0000(), lVar20 != 0)) {
            uVar15 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
            iVar12 = (int)*(undefined4 *)((int *)param_2 + 2);
            iVar5 = *(int *)(iVar12 + 0x12);
            uVar16 = (undefined2)((ulong)*(undefined4 *)(piVar7 + 2) >> 0x10);
            iVar9 = (int)*(undefined4 *)(piVar7 + 2);
            iVar11 = *(int *)(iVar9 + 0x12);
            if ((iVar5 < iVar11) ||
               ((iVar5 <= iVar11 && (*(uint *)(iVar12 + 0x10) < *(uint *)(iVar9 + 0x10))))) {
              puVar3 = (undefined2 *)((int)*param_3 + 0x10);
              (*(code *)*puVar3)((uint *)&UINT_1628_1580,param_3,param_2);
              return local_8;
            }
            uVar15 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
            iVar12 = (int)*(undefined4 *)((int *)param_2 + 2);
            iVar5 = *(int *)(iVar12 + 0x12);
            uVar16 = (undefined2)((ulong)*(undefined4 *)(piVar7 + 2) >> 0x10);
            iVar9 = (int)*(undefined4 *)(piVar7 + 2);
            iVar11 = *(int *)(iVar9 + 0x12);
            if ((iVar5 < iVar11) ||
               ((iVar5 <= iVar11 && (*(uint *)(iVar12 + 0x10) <= *(uint *)(iVar9 + 0x10))))) {
              if ((lVar19 != 0) && (lVar20 = FUN_1580_0000(), lVar20 != 0)) {
                uVar15 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
                iVar5 = (int)*(undefined4 *)((int *)param_2 + 2);
                uVar16 = (undefined2)((ulong)*(undefined4 *)(piVar7 + 2) >> 0x10);
                iVar11 = (int)*(undefined4 *)(piVar7 + 2);
                if ((*(int *)(iVar11 + 0x24) == *(int *)(iVar5 + 0x24)) &&
                   (*(int *)(iVar11 + 0x26) == *(int *)(iVar5 + 0x26))) {
                  local_8 = 1;
                }
              }
            }
            else {
              if (local_12 == 0 && piVar13 == (int *)0x0) {
                iVar5 = piVar7[1];
                *local_10 = *local_c;
                piVar6[1] = iVar5;
              }
              else {
                iVar5 = piVar7[1];
                *piVar13 = *local_c;
                piVar13[1] = iVar5;
              }
              puVar3 = (undefined2 *)((int)*param_3 + 0x10);
              (*(code *)*puVar3)((uint *)&UINT_1628_1580,param_3,piVar7,uVar17);
              if (local_12 == 0 && piVar13 == (int *)0x0) {
                piVar13 = (int *)*local_10;
                local_12 = piVar6[1];
              }
              local_c = (int *)CONCAT22(local_12,piVar7);
              piVar7 = piVar13;
              if (local_12 == 0 && piVar13 == (int *)0x0) break;
            }
          }
          local_12 = local_c._2_2_;
          piVar1 = piVar7;
          piVar2 = piVar7 + 1;
          local_c = (int *)CONCAT22(*piVar2,(int *)*piVar1);
          piVar13 = piVar7;
        } while (*piVar2 != 0 || (int *)*piVar1 != (int *)0x0);
      }
      local_10 = (int *)CONCAT22(uVar14,piVar6 + 2);
      bVar18 = local_6 == 0;
      local_6 = local_6 + -1;
      local_4 = local_4 - (uint)bVar18;
    } while (local_4 != 0 || local_6 != 0);
  }
  puVar4 = *(uint **)((int *)param_2 + 2);
  uVar14 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar8 = (uint *)puVar4;
  uVar21 = FUN_1008_0264(puVar8[10] + *puVar4,
                         puVar8[0xb] + puVar8[1] + (uint)CARRY2(puVar8[10],*puVar4),0x3fd,0);
  iVar5 = (int)uVar21;
  piVar13 = (int *)param_1;
  piVar6 = (int *)piVar13[iVar5 * 2];
  local_c._2_2_ = piVar13[iVar5 * 2 + 1];
  if (local_c._2_2_ != 0 || piVar6 != (int *)0x0) {
    do {
      lVar19 = FUN_1580_0000();
      if ((lVar19 != 0) && (lVar19 = FUN_1580_0000(), lVar19 != 0)) {
        local_c = (int *)CONCAT22(local_c._2_2_,piVar6);
        uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
        iVar9 = (int)*(undefined4 *)((int *)param_2 + 2);
        iVar11 = *(int *)(iVar9 + 0x12);
        uVar17 = (undefined2)((ulong)*(undefined4 *)(piVar6 + 2) >> 0x10);
        iVar10 = (int)*(undefined4 *)(piVar6 + 2);
        iVar12 = *(int *)(iVar10 + 0x12);
        if ((iVar12 <= iVar11) &&
           ((iVar12 < iVar11 || (*(uint *)(iVar10 + 0x10) <= *(uint *)(iVar9 + 0x10))))) {
          uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
          iVar9 = (int)*(undefined4 *)((int *)param_2 + 2);
          iVar11 = *(int *)(iVar9 + 0x26);
          uVar17 = (undefined2)((ulong)*(undefined4 *)(piVar6 + 2) >> 0x10);
          iVar10 = (int)*(undefined4 *)(piVar6 + 2);
          iVar12 = *(int *)(iVar10 + 0x26);
          if ((iVar12 <= iVar11) &&
             ((iVar12 < iVar11 || (*(uint *)(iVar10 + 0x24) <= *(uint *)(iVar9 + 0x24))))) {
            uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
            iVar11 = (int)*(undefined4 *)((int *)param_2 + 2);
            if (*(int *)(iVar11 + 0x12) != 0 || *(int *)(iVar11 + 0x10) != 0) {
              uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
              iVar11 = (int)*(undefined4 *)((int *)param_2 + 2);
              uVar17 = (undefined2)((ulong)*(undefined4 *)(piVar6 + 2) >> 0x10);
              iVar12 = (int)*(undefined4 *)(piVar6 + 2);
              if (((*(int *)(iVar12 + 0x10) == *(int *)(iVar11 + 0x10)) &&
                  (*(int *)(iVar12 + 0x12) == *(int *)(iVar11 + 0x12))) &&
                 (uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10),
                 iVar11 = (int)*(undefined4 *)((int *)param_2 + 2),
                 *(int *)(iVar11 + 0x26) != 0 || *(int *)(iVar11 + 0x24) != 0)) {
                uVar14 = (undefined2)((ulong)*(undefined4 *)((int *)param_2 + 2) >> 0x10);
                iVar11 = (int)*(undefined4 *)((int *)param_2 + 2);
                uVar17 = (undefined2)((ulong)*(undefined4 *)(piVar6 + 2) >> 0x10);
                iVar12 = (int)*(undefined4 *)(piVar6 + 2);
                if ((*(int *)(iVar12 + 0x24) == *(int *)(iVar11 + 0x24)) &&
                   (*(int *)(iVar12 + 0x26) == *(int *)(iVar11 + 0x26))) {
                  local_8 = 1;
                }
              }
            }
            iVar11 = piVar6[1];
            *param_2 = *local_c;
            ((int *)param_2)[1] = iVar11;
            piVar7 = (int *)param_2;
            for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
              piVar2 = piVar6;
              piVar6 = piVar6 + 1;
              piVar1 = piVar7;
              piVar7 = piVar7 + 1;
              *piVar2 = *piVar1;
            }
          }
        }
        puVar3 = (undefined2 *)((int)*param_3 + 0x10);
        (*(code *)*puVar3)((uint *)&UINT_1628_1580,param_3,param_2);
        param_2 = (int *)0x0;
        break;
      }
      piVar1 = piVar6;
      local_c._2_2_ = piVar6[1];
      piVar6 = (int *)*piVar1;
    } while (local_c._2_2_ != 0 || (int *)*piVar1 != (int *)0x0);
  }
  if (param_2._2_2_ != 0 || (int *)param_2 != (int *)0x0) {
    iVar11 = piVar13[iVar5 * 2 + 1];
    *param_2 = piVar13[iVar5 * 2];
    ((int *)param_2)[1] = iVar11;
    piVar13[iVar5 * 2] = (int)(int *)param_2;
    piVar13[iVar5 * 2 + 1] = param_2._2_2_;
  }
  return local_8;
}


