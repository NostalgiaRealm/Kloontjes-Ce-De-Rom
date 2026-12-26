
/* ==== FUN_00447aa1 @ 00447aa1 ==== 
 * signature: int __stdcall FUN_00447aa1(undefined4 * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 00447aa1-00447b7c
 */

int FUN_00447aa1(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_c;
  uint local_8;
  
  iVar1 = FUN_0044693f((undefined4 *)*param_1);
  if (param_3 == 0x1d3) {
    if (param_4 == 0) {
      iVar2 = FUN_004479dc(iVar1,param_2,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_00455c27(local_8,param_5);
      }
    }
    else {
      iVar2 = FUN_004559cb(param_5,&local_c);
      if (iVar2 == 0) {
        iVar2 = FUN_00447a3d(iVar1,param_2,local_c);
      }
    }
  }
  else if (param_3 == 499) {
    if (param_4 == 0) {
      iVar2 = FUN_004478aa(iVar1,param_2,&local_8);
      if (iVar2 == 0) {
        FUN_00455d17((short *)&local_8,param_5);
      }
    }
    else {
      iVar2 = FUN_00455b8b(param_5,(int *)&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_00447907(iVar1,param_2,&local_8);
      }
    }
  }
  else {
    iVar2 = FUN_0045582c(0x800407d5,param_3);
  }
  FUN_00446950();
  return iVar2;
}


