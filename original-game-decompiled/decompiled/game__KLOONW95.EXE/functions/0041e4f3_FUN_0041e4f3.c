
/* ==== FUN_0041e4f3 @ 0041e4f3 ==== 
 * signature: int __stdcall FUN_0041e4f3(undefined4 param_1, int * param_2)
 * body: 0041e4f3-0041e7a8
 */

int FUN_0041e4f3(undefined4 param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  int *piVar4;
  byte local_118 [264];
  int local_10;
  ushort local_c [3];
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = *param_2;
  piVar4 = (int *)param_2[1];
  if (iVar2 < 0xa7) {
    if (iVar2 == 0xa6) {
      if (param_2[2] == 0) {
        uVar1 = FUN_0049a2ff(&param_1,0);
        local_6 = (ushort)CONCAT31(extraout_var,uVar1);
        iVar2 = FUN_004560e5(local_6,piVar4);
        return iVar2;
      }
      iVar2 = FUN_00455f89(piVar4,(short *)&local_6);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0049a329(&param_1,(char)local_6,0,0x7fff);
      return 0;
    }
    if (iVar2 == 0x6d) {
      if (param_2[2] != 0) {
        iVar2 = FUN_004559cb(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049a3ac(&param_1,local_c[0],0,0x7fff);
        return 0;
      }
      iVar2 = FUN_0049a3e5(&param_1,0);
    }
    else {
      if (iVar2 != 0x6e) {
        if (iVar2 == 0x71) {
          if (param_2[2] != 0) {
            iVar2 = FUN_00455a3e(piVar4,&local_10);
            if (iVar2 != 0) {
              return iVar2;
            }
            FUN_00492c0e(&param_1,local_10);
            return 0;
          }
          local_10 = FUN_00492e81(&param_1);
          if (local_10 == 0) {
            iVar2 = FUN_00455817(0x800407d7,(int *)0x0);
            return iVar2;
          }
          FUN_00455c85(local_10,piVar4);
          return 0;
        }
LAB_0041e560:
        iVar2 = FUN_0045582c(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] != 0) {
        iVar2 = FUN_004559cb(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049a427(&param_1,local_c[0]);
        return 0;
      }
      iVar2 = FUN_0049a482(&param_1);
    }
  }
  else {
    if (iVar2 == 0xa7) {
      if (param_2[2] == 0) {
        FUN_0049a350(&param_1,local_118,0);
        iVar2 = FUN_0044ae73(local_118,piVar4);
        return iVar2;
      }
      iVar2 = FUN_0044ae46(piVar4,(char *)local_118);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_0049a380(&param_1,local_118,0,0x7fff);
      return 0;
    }
    if (iVar2 == 0xa8) {
      if (param_2[2] != 0) {
        iVar2 = FUN_004559cb(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049a244(&param_1,local_c[0]);
        return 0;
      }
      iVar2 = FUN_0049a1f9(&param_1,0);
    }
    else {
      if (iVar2 == 0xa9) {
        if (param_2[2] == 0) {
          uVar3 = FUN_0049a28d(&param_1);
          iVar2 = FUN_004561e2((short)uVar3,piVar4);
          return iVar2;
        }
        iVar2 = FUN_0045623e(piVar4,&local_6);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049a2a8(&param_1,local_6);
        return 0;
      }
      if (iVar2 != 0xaa) goto LAB_0041e560;
      if (param_2[2] != 0) {
        iVar2 = FUN_004559cb(piVar4,(int *)local_c);
        if (iVar2 != 0) {
          return iVar2;
        }
        FUN_0049a1d1(&param_1,local_c[0],0,0x7fff);
        return 0;
      }
      iVar2 = FUN_0049a1a8(&param_1,0);
    }
  }
  iVar2 = FUN_00455c27(iVar2,piVar4);
  return iVar2;
}


