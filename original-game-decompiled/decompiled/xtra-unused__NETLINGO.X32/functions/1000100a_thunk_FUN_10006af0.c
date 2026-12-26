
/* ==== thunk_FUN_10006af0 @ 1000100a ==== 
 * signature: undefined __stdcall thunk_FUN_10006af0(int param_1, int param_2)
 * body: 1000100a-1000100e
 * thunk to: FUN_10006af0
 */

void thunk_FUN_10006af0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int **unaff_EBX;
  int **ppiVar6;
  int *unaff_EBP;
  int **ppiVar7;
  undefined4 unaff_ESI;
  int iVar8;
  int **unaff_EDI;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int **ppiStack_140;
  int *piStack_13c;
  int *piStack_138;
  int ***pppiStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int *piStack_118;
  undefined4 uStack_114;
  int **appiStack_110 [68];
  
  uStack_114 = 0;
  iVar8 = param_2 * 0x40;
  appiStack_110[0] = (int **)0x0;
  piStack_118 = (int *)0x0;
  iVar2 = **(int **)(*(int *)(param_1 + 4) + 0x54) + iVar8;
  if (*(int *)(iVar2 + 0x28) == 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffce;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
         *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8);
    return;
  }
  piStack_130 = *(int **)(iVar2 + 0x14);
  uStack_12c = 0;
  pppiStack_134 = (int ***)0x10006b53;
  iVar2 = (**(code **)(*piStack_130 + 0x24))();
  if (iVar2 != 0) goto LAB_10006e07;
  pppiStack_134 = (int ***)&stack0xfffffee4;
  piStack_138 = (int *)&DAT_100135d0;
  ppiStack_140 = *(int ***)(*(int *)(param_1 + 4) + 8);
  piStack_13c = (int *)&DAT_100135e0;
  iVar2 = (*(code *)(*ppiStack_140)[3])();
  if (iVar2 != 0) goto LAB_10006e07;
  pppiStack_134 = (int ***)&stack0xfffffee0;
  piStack_138 = (int *)&DAT_100135a0;
  ppiStack_140 = *(int ***)(*(int *)(param_1 + 4) + 8);
  piStack_13c = (int *)&DAT_100135b0;
  iVar2 = (*(code *)(*ppiStack_140)[3])();
  if (iVar2 == 0) {
    pppiStack_134 = (int ***)0x0;
    piVar11 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_138 = (int *)0x0;
    piStack_13c = (int *)0xffffffff;
    ppiStack_140 = *(int ***)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8);
    piVar3 = (int *)(**(code **)(*piVar11 + 0x20))();
    iVar2 = (**(code **)(*unaff_EBP + 0xc))(unaff_EBP);
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar10 + 0x24))
              (piVar10,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
    if (iVar2 == 0) {
      iVar4 = (**(code **)(*piVar11 + 0x84))(piVar11);
      if (iVar4 == 0) {
        piStack_138 = (int *)0x0;
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        iVar2 = (**(code **)*puVar1)(puVar1,&DAT_100130e0,&piStack_138);
        if (iVar2 != 0) goto LAB_10006cc8;
        piVar9 = (int *)0x4;
        iVar2 = (**(code **)(*piStack_138 + 0xc))(piStack_138,4,&piStack_130,0x104);
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(*piVar10 + 0xc))(piVar10,&ppiStack_140,0xffffffff,0,0), iVar2 == 0)
           ) {
          iVar2 = (**(code **)(*piVar10 + 0x18))(piVar10);
          if (iVar2 == 0) {
            piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
            uVar5 = (**(code **)(*piVar10 + 0x20))
                              (piVar10,*(undefined4 *)
                                        (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
            iVar2 = (**(code **)(*piVar9 + 0x1c))(piVar9,uVar5);
          }
          piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
          (**(code **)(*piVar10 + 0x24))
                    (piVar10,*(undefined4 *)
                              (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
        }
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      if (iVar2 == 0) {
        iVar2 = (*(code *)(*ppiStack_140)[4])(ppiStack_140,piVar11);
      }
    }
LAB_10006cc8:
    (**(code **)(*piVar11 + 8))(piVar11);
    if (iVar2 != 0) goto LAB_10006cd6;
  }
  else {
LAB_10006cd6:
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    pppiStack_134 = *(int ****)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8);
    piStack_13c = (int *)0x10006cec;
    piStack_13c = (int *)(**(code **)(*piStack_138 + 0x20))();
    ppiStack_140 = unaff_EDI;
    iVar2 = (*(code *)(*unaff_EDI)[3])();
    piVar11 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar11 + 0x24))
              (piVar11,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar8));
    if (iVar2 != 0) goto LAB_10006e07;
  }
  piStack_138 = (int *)0x10006d21;
  iVar2 = (*(code *)(*unaff_EBX)[0x12])();
  if (iVar2 == 0) {
    pppiStack_134 = appiStack_110;
    piStack_138 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar8);
    piStack_13c = (int *)0x10006d42;
    iVar2 = (**(code **)(*piStack_138 + 0x28))();
    if (iVar2 == 0) {
      ppiVar6 = (int **)0x4b000;
      if (appiStack_110[0] < (int **)0x4b000) {
        ppiVar6 = appiStack_110[0];
      }
      do {
        piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
        piStack_13c = (int *)0x10006d67;
        pppiStack_134 = (int ***)ppiVar6;
        pppiStack_134 = (int ***)(**(code **)(*piStack_138 + 0xc))();
        if (pppiStack_134 != (int ***)0x0) break;
        ppiVar6 = (int **)((uint)ppiVar6 >> 1);
      } while (ppiVar6 != (int **)0x0);
      piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      piStack_13c = (int *)0x10006d7f;
      unaff_EBX = (int **)(**(code **)(*piStack_138 + 0x20))();
      piStack_13c = (int *)&stack0xfffffee0;
      ppiStack_140 = ppiVar6;
      iVar2 = (*(code *)(*unaff_EDI)[6])(unaff_EDI);
      if (iVar2 == 0) {
        pppiStack_134 = (int ***)0x0;
        piStack_138 = (int *)0x2;
        piStack_13c = piStack_118;
        ppiStack_140 = (int **)0x10006da7;
        iVar2 = (**(code **)(*piStack_118 + 0xc))();
        if (iVar2 == 0) {
          while( true ) {
            ppiVar7 = ppiVar6;
            if (unaff_EBX < ppiVar6) {
              ppiVar7 = unaff_EBX;
            }
            if (ppiVar7 == (int **)0x0) break;
            ppiStack_140 = &piStack_118;
            piVar11 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x14 + iVar8);
            iVar2 = (**(code **)(*piVar11 + 0x14))(piVar11,unaff_ESI,ppiVar7);
            if (iVar2 != 0) break;
            ppiStack_140 = &piStack_118;
            iVar2 = (*(code *)(*unaff_EDI)[7])(unaff_EDI,unaff_ESI,ppiVar7);
            if (iVar2 != 0) break;
            unaff_EBX = (int **)((int)unaff_EBX - (int)ppiVar7);
          }
        }
        ppiStack_140 = unaff_EDI;
        iVar2 = (*(code *)(*unaff_EDI)[4])();
      }
    }
  }
LAB_10006e07:
  if (piStack_118 != (int *)0x0) {
    pppiStack_134 = (int ***)piStack_118;
    piStack_138 = (int *)0x10006e18;
    (**(code **)(*piStack_118 + 8))();
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8) = iVar2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) =
       *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar8);
  if (unaff_EBX != (int **)0x0) {
    piStack_138 = (int *)0x10006e44;
    pppiStack_134 = (int ***)unaff_EBX;
    (*(code *)(*unaff_EBX)[2])();
  }
  return;
}


