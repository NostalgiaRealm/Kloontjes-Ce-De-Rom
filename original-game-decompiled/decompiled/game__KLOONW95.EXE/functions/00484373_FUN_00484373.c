
/* ==== FUN_00484373 @ 00484373 ==== 
 * signature: int __stdcall FUN_00484373(undefined4 param_1, int * param_2, int * param_3)
 * body: 00484373-004843c5
 */

int FUN_00484373(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBP;
  short local_8;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = FUN_004559f2(param_2,param_3);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00455b8b(param_2,(int *)&local_8);
    if (iVar2 == 0) {
      if (local_8 == -1) {
        iVar1 = FUN_00455e7c(local_6);
        *param_3 = iVar1;
      }
      else {
        iVar2 = -0x7ffbffff;
      }
    }
  }
  FUN_00483f8d();
  return iVar2;
}


