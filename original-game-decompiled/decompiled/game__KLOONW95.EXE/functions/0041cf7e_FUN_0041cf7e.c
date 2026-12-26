
/* ==== FUN_0041cf7e @ 0041cf7e ==== 
 * signature: int __stdcall FUN_0041cf7e(undefined4 param_1, int * param_2)
 * body: 0041cf7e-0041d0b9
 */

int FUN_0041cf7e(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  int iVar4;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar4 = 0;
  iVar1 = FUN_0041701e(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] == 0x241) {
      uVar3 = FUN_0041f7c6(param_1,&local_6);
      if ((char)uVar3 == '\0') {
        if (DAT_0052e600 == 0x1f6) {
          DAT_0052e600 = 0;
          iVar1 = FUN_00502f4f(1,3);
          param_2[2] = iVar1;
        }
        else {
          iVar4 = -0x7ffbfffe;
        }
      }
      else {
        puVar2 = FUN_00503027(*(uint **)(iVar1 + 0x38),1);
        param_2[2] = (int)puVar2;
        if (puVar2 == (uint *)0x0) {
          iVar4 = -0x7ffbfffe;
        }
        else {
          iVar1 = FUN_005038a0(puVar2);
          FUN_0050386e(puVar2,iVar1 + 1);
          *(undefined1 *)(*puVar2 + iVar1) = 0;
        }
        FUN_0041f71c(param_1,local_6);
      }
    }
    else {
      iVar4 = -0x7ffbf444;
    }
  }
  else if (*param_2 == 0x23f) {
    if ((param_2[1] == 0x244) || (param_2[1] == 0x249)) {
      uVar3 = FUN_0041f7c6(param_1,&local_6);
      if ((char)uVar3 == '\0') {
        iVar4 = -0x7ffbfffe;
      }
      else {
        iVar4 = FUN_0041cdf7(iVar1,param_2 + 2,param_2[1]);
        FUN_0041f71c(param_1,local_6);
        if (iVar4 == 0) {
          param_2[3] = 1;
          param_2[4] = 0;
        }
      }
    }
    else {
      iVar4 = -0x7ffbf444;
    }
  }
  else {
    iVar4 = -0x7ffbf445;
  }
  if (iVar4 != 0) {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
  }
  return iVar4;
}


