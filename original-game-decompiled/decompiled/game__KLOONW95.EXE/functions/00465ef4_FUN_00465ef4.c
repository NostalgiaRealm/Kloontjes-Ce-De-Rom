
/* ==== FUN_00465ef4 @ 00465ef4 ==== 
 * signature: int __stdcall FUN_00465ef4(int * param_1, int * param_2)
 * body: 00465ef4-00465fd9
 */

int FUN_00465ef4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x20))(param_2,*(undefined4 *)(*param_1 + 0x2c));
  iVar1 = *param_1;
  iVar5 = *(int *)(iVar2 * 4 + *(int *)(iVar1 + 0x50) + iVar1);
  if (*(int *)(iVar1 + 0x1c) == 2) {
    if (iVar5 != -1) {
      do {
        iVar4 = iVar5 * (*(int *)(iVar1 + 8) + 0x18) + *(int *)(iVar1 + 0x54);
        iVar3 = iVar4 + iVar1;
        if ((*(int *)(iVar4 + 0x18 + iVar1) == *param_2) && (*(int *)(iVar3 + 0x1c) == param_2[1]))
        goto LAB_00465fb9;
        iVar5 = *(int *)(iVar3 + 4);
      } while (iVar5 != -1);
    }
  }
  else if (*(int *)(iVar1 + 0x1c) == 1) {
    if (iVar5 != -1) {
      do {
        iVar3 = iVar5 * (*(int *)(iVar1 + 8) + 0x18) + *(int *)(iVar1 + 0x54) + iVar1;
        if (*(int *)(iVar3 + 0x18) == *param_2) goto LAB_00465fb9;
        iVar5 = *(int *)(iVar3 + 4);
      } while (iVar5 != -1);
    }
  }
  else {
    while (iVar5 != -1) {
      iVar3 = *param_1;
      iVar1 = (*(int *)(iVar3 + 8) + 0x18) * iVar5 + *(int *)(iVar3 + 0x54) + iVar3;
      iVar3 = (**(code **)(iVar3 + 0x1c))
                        (param_2,*(int *)(iVar3 + 0x14) + iVar1 + 0x18,*(undefined4 *)(iVar3 + 0x2c)
                        );
      if (iVar3 == 0) goto LAB_00465fb9;
      iVar5 = *(int *)(iVar1 + 4);
    }
  }
LAB_00465fc0:
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return iVar5;
LAB_00465fb9:
  FUN_00465d17(param_1,iVar5);
  goto LAB_00465fc0;
}


