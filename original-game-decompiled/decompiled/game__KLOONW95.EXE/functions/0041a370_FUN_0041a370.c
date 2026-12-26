
/* ==== FUN_0041a370 @ 0041a370 ==== 
 * signature: int __stdcall FUN_0041a370(undefined4 param_1, int * param_2)
 * body: 0041a370-0041a3db
 */

int FUN_0041a370(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)param_2[1];
  if (*param_2 == 0x227) {
    if (param_2[2] == 0) {
      uVar2 = FUN_0049382c(&param_1);
      iVar1 = FUN_00455c27((int)(char)uVar2,piVar3);
    }
    else {
      iVar1 = FUN_004559cb(piVar3,&local_8);
      if (iVar1 == 0) {
        FUN_00493800(&param_1,'\x01' - (local_8 == 0));
      }
    }
  }
  else {
    iVar1 = FUN_0045582c(0x800407d5,*param_2);
  }
  return iVar1;
}


