
/* ==== FUN_100066f0 @ 100066f0 ==== 
 * signature: undefined4 __stdcall FUN_100066f0(int param_1, int param_2, int param_3)
 * body: 100066f0-100068e5
 */

undefined4 FUN_100066f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *local_8;
  int *piStack_4;
  
  iVar5 = 0;
  iVar7 = param_2 * 0x40;
  local_8 = (int *)0x0;
  if (*(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar7) == 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar5 = (**(code **)*puVar1)(puVar1,&DAT_100134d0,&local_8);
    if (iVar5 == 0) {
      uStack_c = *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7);
      iVar5 = (**(code **)(*local_8 + 0x18))(local_8,&uStack_c);
      *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7) = unaff_EBX;
      (**(code **)(*uStack_10 + 8))(uStack_10);
      if (iVar5 == 0) {
        param_3 = 1;
        uVar3 = thunk_FUN_10006f30(param_1);
        *(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x3c + iVar7) = uVar3;
      }
    }
  }
  piVar10 = (int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7);
  piVar4 = (int *)*piVar10;
  if (piVar4 == (int *)0x0) {
    bVar8 = true;
    goto LAB_100068da;
  }
  if (param_3 == 0) {
    bVar8 = true;
    if (iVar5 != 0) {
      bVar8 = false;
    }
    goto LAB_100068da;
  }
  if (iVar5 == 0) {
    uVar6 = 0;
    *piVar10 = 0;
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    piStack_4 = piVar4;
    uVar3 = (**(code **)(*piVar10 + 0x20))
                      (piVar10,*(undefined4 *)
                                (**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + iVar7));
    iVar5 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar7);
    if (iVar5 != 0) {
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      uVar6 = (**(code **)(*piVar4 + 0x20))(piVar4,iVar5);
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x38);
    puVar9 = &stack0xffffffec;
    iVar5 = (**(code **)(*piVar4 + 0xc))(piVar4,uStack_c,uVar3,uVar6,0,puVar9,&stack0xffffffeb);
    *(undefined1 **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x34 + iVar7) = puVar9;
    *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7) = piVar10;
    piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar10 + 0x24))
              (piVar10,*(undefined4 *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x1c + iVar7));
    iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x28 + iVar7);
    if (iVar2 != 0) {
      piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x18);
      (**(code **)(*piVar10 + 0x24))(piVar10,iVar2);
    }
    bVar8 = uStack_10._3_1_ == '\0';
    if (iVar5 != 0) goto LAB_10006897;
  }
  else {
LAB_10006897:
    bVar8 = false;
  }
  *(int *)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x18 + iVar7) = iVar5;
  piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x54);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x44) = *(undefined4 *)(*piVar4 + 0x18 + iVar7);
  if (bVar8 == false) {
    piVar10 = *(int **)(**(int **)(*(int *)(param_1 + 4) + 0x54) + 0x38 + iVar7);
    (**(code **)(*piVar10 + 8))(piVar10);
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x54);
    *(undefined4 *)(*piVar4 + 0x38 + iVar7) = 0;
  }
LAB_100068da:
  return CONCAT31((int3)((uint)piVar4 >> 8),bVar8);
}


