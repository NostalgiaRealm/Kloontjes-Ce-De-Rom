
/* ==== FUN_10004f60 @ 10004f60 ==== 
 * signature: int __stdcall FUN_10004f60(undefined4 * param_1)
 * body: 10004f60-10004fc9
 */

int FUN_10004f60(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 6;
  iVar4 = *(int *)param_1[2];
  *piVar1 = 0;
  piVar2 = (int *)(**(code **)(iVar4 + 0x10))((int *)param_1[2]);
  if (piVar2 == (int *)0x0) {
    iVar4 = -0x7ffbfffe;
  }
  else {
    (**(code **)(*piVar2 + 0x14))(piVar2,FUN_10004f20,piVar1);
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      iVar4 = -0x7ffbfffe;
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar3 = FUN_10004aa0(param_1);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = iVar3;
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar4;
}


