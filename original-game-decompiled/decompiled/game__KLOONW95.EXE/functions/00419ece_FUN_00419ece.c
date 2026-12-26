
/* ==== FUN_00419ece @ 00419ece ==== 
 * signature: int __stdcall FUN_00419ece(undefined4 param_1, int * param_2)
 * body: 00419ece-0041a00a
 */

int FUN_00419ece(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_c;
  int local_8;
  
  piVar4 = (int *)param_2[1];
  iVar2 = *param_2;
  iVar3 = 0;
  if (iVar2 == 0x4c) {
    if (param_2[2] == 0) {
      iVar2 = FUN_00493714(&param_1);
      FUN_00455c27(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_004559cb(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_0049372f(&param_1,(char)local_8);
      }
    }
  }
  else if (iVar2 == 0x62) {
    if (param_2[2] == 0) {
      iVar2 = FUN_00493698(&param_1);
      FUN_00455c27(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_004559cb(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_004936b2(&param_1,(short)local_8);
      }
    }
  }
  else if (iVar2 == 0x225) {
    if (param_2[2] == 0) {
      iVar2 = FUN_004935e7(&param_1);
      iVar3 = FUN_00455c3d(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_004559f2(piVar4,&local_c);
      if (iVar3 == 0) {
        FUN_00493633(&param_1,local_c);
      }
    }
  }
  else if (iVar2 == 0x226) {
    if (param_2[2] == 0) {
      cVar1 = FUN_004936d7(&param_1);
      iVar3 = FUN_00455c27((int)cVar1,piVar4);
    }
    else {
      iVar3 = FUN_004559cb(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_004936f0(&param_1,'\x01' - (local_8 == 0));
      }
    }
  }
  else {
    iVar3 = FUN_0045582c(0x800407d5,iVar2);
  }
  return iVar3;
}


