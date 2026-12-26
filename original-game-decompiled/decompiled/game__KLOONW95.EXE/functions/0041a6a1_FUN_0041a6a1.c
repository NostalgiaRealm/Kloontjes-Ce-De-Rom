
/* ==== FUN_0041a6a1 @ 0041a6a1 ==== 
 * signature: int __stdcall FUN_0041a6a1(uint param_1, int * param_2)
 * body: 0041a6a1-0041a716
 */

int FUN_0041a6a1(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar1 = param_2;
  piVar3 = (int *)param_2[1];
  iVar2 = FUN_0041e4f3(param_1,param_2);
  if (iVar2 == -0x7ffbf82b) {
    iVar2 = *piVar1;
    if (iVar2 == 0x224) {
      if (piVar1[2] == 0) {
        iVar2 = FUN_00493558(&param_1);
        iVar2 = FUN_00455c3d(iVar2,piVar3);
      }
      else {
        iVar2 = FUN_004559f2(piVar3,&local_8);
        if (iVar2 == 0) {
          FUN_00493598(&param_1,local_8);
        }
      }
    }
    else {
      iVar2 = FUN_0045582c(0x800407d5,iVar2);
    }
  }
  return iVar2;
}


