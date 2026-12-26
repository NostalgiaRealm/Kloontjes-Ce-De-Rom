
/* ==== FUN_004e3810 @ 004e3810 ==== 
 * signature: undefined __stdcall FUN_004e3810(int * param_1, int * param_2, int * param_3)
 * body: 004e3810-004e39b7
 */

void FUN_004e3810(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((((*param_2 < 1) || (32000 < *param_2)) || (iVar3 = param_2[1], iVar3 < 1)) || (0x7e < iVar3))
  {
    FUN_004e2903(param_3,0);
    return;
  }
  piVar1 = (int *)*param_1;
  iVar3 = FUN_004e47fb(iVar3);
  piVar4 = *(int **)((int)piVar1 + 0x5f76);
  if (piVar4 == (int *)0x0) {
    if ((*(byte *)((int)piVar1 + 0x5f72) & 1) != 0) {
      piVar4 = FUN_004e2a53(param_1,(undefined4 *)((int)piVar1 + 0x5f66));
      *(int **)((int)piVar1 + 0x5f76) = piVar4;
      *(undefined4 *)((int)piVar1 + 0x5f8a) = 0;
    }
  }
  else {
    iVar5 = *piVar4;
    if (((*param_2 < *(int *)(iVar5 + 0x60)) || (*(int *)(iVar5 + 100) < *param_2)) ||
       ((param_2[1] < *(int *)(iVar5 + 0x68) || (*(int *)(iVar5 + 0x6c) < param_2[1])))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar2) && (iVar5 = FUN_004665d8(piVar4,param_2,(int)param_3), iVar5 != 0)) {
      if (*param_3 != 8) {
        return;
      }
      *(undefined1 *)((int)param_3 + 0x42) = 0;
      return;
    }
  }
  FUN_004e63db(param_1,*param_2);
  if (((int)*(short *)((int)piVar1 + 0x5f1a) == *param_2) ||
     (iVar5 = FUN_004e2ba0(piVar1,*param_2,0), iVar5 == 0)) {
    FUN_004e2903(param_3,0);
    iVar5 = FUN_004e4821(param_2[1]);
    if (iVar5 == 1) {
      FUN_004e2c42((int)piVar1,iVar3,param_3);
    }
    else if (iVar5 == 2) {
      FUN_004e2e42((int)piVar1,iVar3,param_3);
    }
    else if (iVar5 == 3) {
      FUN_004e2fd7((int)piVar1,iVar3,param_3);
    }
    else if (iVar5 == 4) {
      FUN_004e31fe((int)piVar1,iVar3,param_3);
    }
    else if (iVar5 == 5) {
      FUN_004e308b((int)piVar1,iVar3,param_3);
    }
    else if (iVar5 == 6) {
      FUN_004e3373((int)piVar1,iVar3,param_3);
    }
    else {
      FUN_004e37e6(piVar1,iVar3,param_3);
    }
  }
  else {
    uVar6 = FUN_004e4949(param_2[1]);
    FUN_004e2903(param_3,uVar6);
  }
  if ((*(uint **)((int)piVar1 + 0x5f76) != (uint *)0x0) &&
     ((*(byte *)((int)piVar1 + 0x5f72) & 1) != 0)) {
    FUN_004e2b0b(*(uint **)((int)piVar1 + 0x5f76),param_2,param_3,0);
  }
  return;
}


