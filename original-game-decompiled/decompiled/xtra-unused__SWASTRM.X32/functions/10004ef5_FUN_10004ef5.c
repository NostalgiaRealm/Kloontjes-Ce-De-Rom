
/* ==== FUN_10004ef5 @ 10004ef5 ==== 
 * signature: int __stdcall FUN_10004ef5(int param_1)
 * body: 10004ef5-10004f64
 */

int FUN_10004ef5(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBP;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(iVar2 + 0x24);
  uVar4 = *(uint *)(iVar2 + 0x1c);
  iVar6 = 0;
  if (uVar3 < uVar4) {
    uVar8 = (*(int *)(iVar2 + 0x20) + uVar3) % uVar4;
    uVar7 = uVar4 - uVar8;
    uVar5 = uVar4 - uVar3;
    if (uVar7 <= uVar4 - uVar3) {
      uVar5 = uVar7;
    }
    iVar6 = (**(code **)(**(int **)(iVar2 + 0x28) + 0x14))
                      (*(int **)(iVar2 + 0x28),*(int *)(iVar2 + 0x18) + uVar8,uVar5,local_4);
    if (((iVar6 == -0x7ffbed20) || (iVar6 == -0x7ffbffac)) || (iVar6 == 0)) {
      piVar1 = (int *)(*(int *)(param_1 + 4) + 0x24);
      *piVar1 = *piVar1 + unaff_EBP;
      iVar6 = 0;
    }
  }
  return iVar6;
}


