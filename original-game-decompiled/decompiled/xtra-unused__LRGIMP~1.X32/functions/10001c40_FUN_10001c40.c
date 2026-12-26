
/* ==== FUN_10001c40 @ 10001c40 ==== 
 * signature: int __fastcall FUN_10001c40(int param_1)
 * body: 10001c40-10001dab
 */

int __fastcall FUN_10001c40(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int iVar6;
  undefined4 *unaff_EDI;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar5 = 0;
  local_10 = 0;
  piVar7 = *(int **)(param_1 + 0x200);
  puVar8 = &local_4;
  local_c = 0;
  local_4 = 0;
  iVar2 = (**(code **)(*piVar7 + 0x20))(piVar7,puVar8);
  if (iVar2 == 0) {
    piVar1 = *(int **)(param_1 + 0x204);
    iVar5 = *piVar1;
    uVar3 = (**(code **)(iVar5 + 0x18))(piVar1,*(undefined4 *)(param_1 + 0x210));
    iVar5 = (**(code **)(iVar5 + 0x10))(piVar1,uVar3);
    if (iVar5 == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_10001d52;
    }
    unaff_EBX = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))
                          (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
    if (unaff_EBX == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_10001d52;
    }
    unaff_ESI = (**(code **)(**(int **)(param_1 + 0x204) + 0x20))(*(int **)(param_1 + 0x204),iVar5);
    if (unaff_ESI == 0) {
      iVar6 = -0x7ffbfffe;
      goto LAB_10001d52;
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 0x204) + 0x18))
                      (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
    for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar3 = *unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
      *unaff_EBP = uVar3;
      unaff_EBP = unaff_EBP + 1;
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x204) + 0x18))(*(int **)(param_1 + 0x204),iVar5);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x24))(*(int **)(param_1 + 0x200),0x200);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x200) + 0x1c))
                          (*(int **)(param_1 + 0x200),unaff_ESI,local_10,&local_10,piVar7,puVar8,
                           uVar3), iVar6 = 0, iVar2 == 0)) goto LAB_10001d52;
  }
  iVar6 = iVar2;
LAB_10001d52:
  if (unaff_EBX != 0) {
    (**(code **)(**(int **)(param_1 + 0x204) + 0x24))
              (*(int **)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x210));
  }
  if (iVar5 != 0) {
    if (unaff_ESI != 0) {
      (**(code **)(**(int **)(param_1 + 0x204) + 0x24))(*(int **)(param_1 + 0x204),iVar5);
    }
    (**(code **)(**(int **)(param_1 + 0x204) + 0x14))(*(int **)(param_1 + 0x204),iVar5);
  }
  (**(code **)(**(int **)(param_1 + 0x200) + 0x24))(*(int **)(param_1 + 0x200),local_c);
  return iVar6;
}


