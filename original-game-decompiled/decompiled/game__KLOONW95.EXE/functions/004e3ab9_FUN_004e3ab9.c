
/* ==== FUN_004e3ab9 @ 004e3ab9 ==== 
 * signature: int __stdcall FUN_004e3ab9(undefined4 * param_1, int * param_2, int * param_3)
 * body: 004e3ab9-004e3b8b
 */

int FUN_004e3ab9(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  piVar1 = (int *)*param_1;
  iVar2 = FUN_004e47fb(param_2[1]);
  FUN_004e63db(param_1,*param_2);
  if ((*(char *)((int)piVar1 + 0x5f2b) == '\0') ||
     ((int)*(short *)((int)piVar1 + 0x5f1a) != *param_2)) {
    local_8 = FUN_004e2ba0(piVar1,*param_2,1);
  }
  if (local_8 == 0) {
    iVar3 = FUN_004e4821(param_2[1]);
    if (iVar3 == 1) {
      FUN_004e2d67((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 2) {
      FUN_004e2f12((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 3) {
      FUN_004e302e((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 4) {
      FUN_004e32b9((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 5) {
      FUN_004e30e2((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 6) {
      FUN_004e34ed((int)piVar1,iVar2,param_3);
    }
    else {
      FUN_004e380d();
    }
  }
  return local_8;
}


