
/* ==== FUN_0041d13e @ 0041d13e ==== 
 * signature: int __stdcall FUN_0041d13e(uint param_1, int * param_2)
 * body: 0041d13e-0041d26d
 */

int FUN_0041d13e(uint param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_c [2];
  int local_8;
  
  iVar2 = *param_2;
  iVar3 = 0;
  piVar4 = (int *)param_2[1];
  if (iVar2 == 0x71) {
    if (param_2[2] == 0) {
      local_8 = FUN_00492e81(&param_1);
      if (local_8 == 0) {
        iVar3 = FUN_00455817(0x800407d7,(int *)0x0);
      }
      else {
        FUN_00455c85(local_8,piVar4);
      }
    }
    else {
      iVar3 = FUN_00455a3e(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_00492c0e(&param_1,local_8);
      }
    }
  }
  else if (iVar2 == 0x9d) {
    if (param_2[2] == 0) {
      iVar3 = FUN_0041d0cb(param_1,&local_8);
      if ((iVar3 == 0) && (local_8 != 0)) {
        FUN_0045633c(local_8,piVar4);
      }
    }
    else {
      iVar3 = FUN_0045582c(0x800407d6,0x9d);
    }
  }
  else {
    if (iVar2 == 0x269) {
      if (param_2[2] != 0) {
        iVar2 = FUN_0045582c(0x800407d6,0x269);
        return iVar2;
      }
      sVar1 = FUN_0041d5f4(param_1);
      iVar2 = (int)sVar1;
    }
    else {
      if (iVar2 != 0x26a) {
        return -0x7ffbf82b;
      }
      if (param_2[2] != 0) {
        iVar2 = FUN_004559cb(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0041d5c7(param_1,local_c[0]);
        return 0;
      }
      iVar2 = FUN_0041d5af(param_1);
    }
    FUN_00455c27(iVar2,piVar4);
  }
  return iVar3;
}


