
/* ==== FUN_00413086 @ 00413086 ==== 
 * signature: int __stdcall FUN_00413086(undefined4 param_1, int * param_2)
 * body: 00413086-00413481
 */

int FUN_00413086(undefined4 param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int local_8;
  
  iVar3 = *param_2;
  piVar7 = (int *)param_2[1];
  if (iVar3 < 0x14e) {
    if (iVar3 == 0x14d) {
      if (param_2[2] != 0) {
        return -0x7ffbf82a;
      }
      uVar4 = FUN_004932ba(&param_1);
      FUN_00455c27(uVar4,piVar7);
      return 0;
    }
    if (iVar3 == 0x139) {
      if (param_2[2] == 0) {
        uVar4 = FUN_00491fd2(&param_1);
        FUN_00455c27((int)(char)uVar4,piVar7);
        return 0;
      }
      iVar3 = FUN_004559cb(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00491fa7(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
  }
  else if (iVar3 < 0x155) {
    if (iVar3 == 0x154) {
      if (param_2[2] != 0) {
        iVar3 = FUN_0045582c(0x800407d6,0x154);
        return iVar3;
      }
      uVar4 = FUN_00493d05(&param_1);
      FUN_00455c27(uVar4,piVar7);
      return 0;
    }
    if (iVar3 == 0x14e) {
      if (param_2[2] == 0) {
        cVar1 = FUN_00493254((short *)&param_1);
        FUN_00455c27((int)cVar1,piVar7);
        return 0;
      }
      iVar3 = FUN_004559cb(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00493236(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    if (iVar3 == 0x14f) {
      if (param_2[2] == 0) {
        cVar1 = FUN_004932ac((short *)&param_1);
        FUN_00455c27((int)cVar1,piVar7);
        return 0;
      }
      iVar3 = FUN_004559cb(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00493262(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
  }
  else if (iVar3 < 0x1cf) {
    if (iVar3 == 0x1ce) {
      if (param_2[2] == 0) {
        uVar5 = FUN_00491f4d(&param_1);
        FUN_00455c27(uVar5,piVar7);
        return 0;
      }
      iVar3 = FUN_004559cb(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00491e90(&param_1,local_8);
      return 0;
    }
    if (iVar3 == 0x155) {
      if (param_2[2] != 0) {
        iVar3 = FUN_0045582c(0x800407d6,0x155);
        return iVar3;
      }
      uVar4 = FUN_00493d2e(&param_1);
      FUN_00455c27(uVar4,piVar7);
      return 0;
    }
  }
  else {
    if (0x228 < iVar3) {
      if (iVar3 == 0x229) {
        if (param_2[2] != 0) {
          iVar3 = FUN_0045582c(0x800407d6,0x229);
          return iVar3;
        }
        iVar3 = FUN_00493c03(&param_1);
        FUN_00455c27(iVar3,piVar7);
        return 0;
      }
      if (iVar3 == 0x23c) {
        if (param_2[2] != 0) {
          iVar3 = FUN_0045582c(0x800407d6,0x23c);
          return iVar3;
        }
        iVar3 = FUN_00493c28(&param_1);
        iVar3 = FUN_00455c3d(iVar3,piVar7);
        return iVar3;
      }
      if (iVar3 == 0x23d) {
        if (param_2[2] != 0) {
          iVar3 = FUN_0045582c(0x800407d6,0x23d);
          return iVar3;
        }
        uVar4 = FUN_00493ce0(&param_1);
        FUN_00455c27(uVar4,piVar7);
        return 0;
      }
      if (iVar3 == 0x2cc) {
        if (param_2[2] != 0) {
          return -0x7ffbf82a;
        }
        puVar6 = FUN_004917c5(&param_1);
      }
      else {
        if (iVar3 != 0x2cd) goto LAB_00413151;
        if (param_2[2] != 0) {
          return -0x7ffbf82a;
        }
        puVar6 = FUN_00491835(&param_1);
      }
      piVar7[1] = (int)puVar6;
      *piVar7 = 6;
      return 0;
    }
    if (iVar3 == 0x228) {
      if (param_2[2] != 0) {
        iVar3 = FUN_0045582c(0x800407d6,0x228);
        return iVar3;
      }
      iVar3 = FUN_00493cb1(&param_1,1);
      iVar3 = FUN_00455c3d(iVar3,piVar7);
      return iVar3;
    }
    if (iVar3 == 0x1d0) {
      if (param_2[2] == 0) {
        uVar4 = FUN_00491e6d(&param_1);
        FUN_00455c27((int)(char)uVar4,piVar7);
        return 0;
      }
      iVar3 = FUN_004559cb(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00491e42(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    if (iVar3 == 0x1d1) {
      if (param_2[2] == 0) {
        bVar2 = FUN_0049305a((short *)&param_1);
        FUN_00455c27((int)bVar2,piVar7);
        return 0;
      }
      iVar3 = FUN_004559cb(piVar7,&local_8);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00493036(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
  }
LAB_00413151:
  iVar3 = FUN_0045582c(0x800407d5,iVar3);
  return iVar3;
}


