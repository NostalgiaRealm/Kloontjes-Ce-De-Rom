
/* ==== thunk_FUN_10003be0 @ 100010a5 ==== 
 * signature: int __stdcall thunk_FUN_10003be0(int param_1)
 * body: 100010a5-100010a9
 * thunk to: FUN_10003be0
 */

int thunk_FUN_10003be0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piStack_24;
  int iStack_20;
  int aiStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  bVar1 = false;
  iVar2 = FUN_10003230(param_1,s_Plugin_10015ce0,aiStack_c);
  if ((iVar2 == 0) && (aiStack_c[0] != 0)) {
    return 0;
  }
  puVar8 = &uStack_14;
  piVar6 = (int *)&DAT_10015d0c;
  piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  iVar2 = (**(code **)(*piVar5 + 0x20))();
  if ((iVar2 == 0) &&
     (piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24),
     iVar2 = (**(code **)(*piVar4 + 0x20))(piVar4,s_always_10015d04,aiStack_1c), iVar2 == 0)) {
    if (0 < *(int *)(iStack_4 + 0x14)) {
      bVar1 = true;
      uStack_14 = **(undefined4 **)(iStack_4 + 0x18);
      uStack_10 = (*(undefined4 **)(iStack_4 + 0x18))[1];
      piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      iVar3 = (**(code **)(*piVar4 + 0x38))(piVar4,&uStack_14,&stack0xffffffd8);
      if (iVar3 != 0) goto LAB_10003d59;
      if (unaff_EBX == iStack_20) {
        unaff_ESI = (int *)0x0;
      }
      else {
        if (unaff_EBX != aiStack_1c[0]) goto LAB_10003d59;
        unaff_ESI = (int *)0x1;
      }
    }
    iVar2 = thunk_FUN_100071b0(*(int *)(param_1 + 4),&piStack_24);
    if (iVar2 == 0) {
      piVar4 = (int *)&stack0xffffffd0;
      iVar2 = (**(code **)(*piStack_24 + 0x18))(piStack_24);
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (bVar1) {
        iVar2 = (**(code **)(*piVar6 + 0x20))(piVar6,puVar8);
        piVar7 = piVar6;
      }
      else {
        iVar2 = (**(code **)(*piVar6 + 0x24))(piVar6,&stack0xffffffc8);
        piVar7 = piVar6;
        if (((iVar2 == 0) && (piVar7 = unaff_EBP, piVar5 != (int *)0x0)) &&
           (piVar7 = unaff_EDI, piVar5 != (int *)0x1)) {
          iVar2 = -0x7ffbf82e;
          piVar7 = piVar6;
        }
      }
      (**(code **)(*piVar4 + 8))(piVar4);
      piVar6 = piVar7;
    }
    else {
      iVar2 = -0x7ffbf82f;
    }
  }
LAB_10003d59:
  if (iVar2 == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar2 = (**(code **)(*piVar4 + 0x5c))(piVar4,unaff_EBX,iStack_4 + 0xc,piVar5,piVar6);
  }
  return iVar2;
}


