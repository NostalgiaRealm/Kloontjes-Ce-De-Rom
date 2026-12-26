
/* ==== FUN_004196c2 @ 004196c2 ==== 
 * signature: int __stdcall FUN_004196c2(undefined4 param_1, int * param_2)
 * body: 004196c2-0041975c
 */

int FUN_004196c2(undefined4 param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_0041701e(param_1);
  if (*param_2 == 0x23f) {
    if (param_2[1] == 0x249) {
      uVar3 = FUN_0041f7c6(param_1,&local_6);
      if ((char)uVar3 == '\0') {
        iVar2 = -0x7ffbfffe;
      }
      else {
        sVar1 = 1;
        if (DAT_005317f8 != '\0') {
          sVar1 = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
        }
        iVar2 = FUN_0044bd4d(*(uint **)(iVar2 + 0x14),sVar1,param_2 + 2);
        FUN_0041f71c(param_1,local_6);
      }
    }
    else {
      iVar2 = -0x7ffbf444;
    }
  }
  else {
    iVar2 = -0x7ffbf445;
  }
  if (iVar2 != 0) {
    param_2[2] = 0;
  }
  return iVar2;
}


