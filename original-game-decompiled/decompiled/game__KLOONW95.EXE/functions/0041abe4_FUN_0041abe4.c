
/* ==== FUN_0041abe4 @ 0041abe4 ==== 
 * signature: int __stdcall FUN_0041abe4(undefined4 param_1, int * param_2)
 * body: 0041abe4-0041ad56
 */

int FUN_0041abe4(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  
  iVar2 = *param_2;
  iVar5 = 0;
  piVar6 = (int *)param_2[1];
  if (iVar2 == 0x55) {
    if (param_2[2] == 0) {
      cVar1 = FUN_004931da((short *)&param_1);
      iVar5 = FUN_00455c27((int)cVar1,piVar6);
    }
    else {
      iVar5 = FUN_004559cb(piVar6,&local_8);
      if (iVar5 == 0) {
        FUN_00493195(&param_1,'\x01' - (local_8 == 0));
      }
    }
  }
  else if (iVar2 == 0x221) {
    if (param_2[2] == 0) {
      uVar3 = FUN_00493755(&param_1);
      iVar5 = FUN_00455c27(uVar3,piVar6);
    }
    else {
      iVar5 = FUN_0045582c(0x800407d6,0x221);
    }
  }
  else if (iVar2 == 0x222) {
    if (param_2[2] == 0) {
      uVar3 = FUN_0049378e(&param_1);
      iVar5 = FUN_00455c27(uVar3,piVar6);
    }
    else {
      iVar5 = FUN_0045582c(0x800407d6,0x222);
    }
  }
  else if (iVar2 == 0x223) {
    if (param_2[2] == 0) {
      uVar3 = FUN_004937c7(&param_1);
      iVar5 = FUN_00455c27(uVar3,piVar6);
    }
    else {
      iVar5 = FUN_0045582c(0x800407d6,0x223);
    }
  }
  else {
    if (iVar2 == 0x2cc) {
      if (param_2[2] != 0) {
        return -0x7ffbf82a;
      }
      puVar4 = FUN_004917c5(&param_1);
    }
    else {
      if (iVar2 != 0x2cd) {
        iVar2 = FUN_0045582c(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] != 0) {
        return -0x7ffbf82a;
      }
      puVar4 = FUN_00491835(&param_1);
    }
    piVar6[1] = (int)puVar4;
    *piVar6 = 6;
  }
  return iVar5;
}


