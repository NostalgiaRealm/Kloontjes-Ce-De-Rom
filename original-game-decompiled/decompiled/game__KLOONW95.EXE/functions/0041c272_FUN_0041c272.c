
/* ==== FUN_0041c272 @ 0041c272 ==== 
 * signature: int __stdcall FUN_0041c272(undefined4 param_1, int * param_2)
 * body: 0041c272-0041c2d5
 */

int FUN_0041c272(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  piVar2 = (int *)param_2[1];
  if (*param_2 == 0x22a) {
    if (param_2[2] == 0) {
      iVar1 = FUN_0049384b(&param_1);
      iVar1 = FUN_00455c3d(iVar1,piVar2);
    }
    else {
      iVar1 = FUN_004559f2(piVar2,&local_8);
      if (iVar1 == 0) {
        FUN_0049388b(&param_1,local_8);
      }
    }
  }
  else {
    iVar1 = FUN_0045582c(0x800407d5,*param_2);
  }
  return iVar1;
}


