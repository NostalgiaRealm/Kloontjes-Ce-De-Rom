
/* ==== FUN_0041ea28 @ 0041ea28 ==== 
 * signature: int __stdcall FUN_0041ea28(uint param_1, int * param_2)
 * body: 0041ea28-0041eda2
 */

int FUN_0041ea28(uint param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar7;
  int *piVar8;
  int local_10;
  int local_c;
  int local_8;
  uint uVar6;
  
  piVar1 = param_2;
  piVar8 = (int *)param_2[1];
  iVar4 = FUN_0041e4f3(param_1,param_2);
  if (iVar4 != -0x7ffbf82b) {
    return iVar4;
  }
  iVar7 = 0;
  iVar4 = *piVar1;
  if (iVar4 < 0x219) {
    if (iVar4 == 0x218) {
      if (piVar1[2] == 0) {
        iVar4 = FUN_004938df(&param_1);
        iVar4 = FUN_00455c3d(iVar4,piVar8);
        return iVar4;
      }
      iVar4 = FUN_004559f2(piVar8,&local_10);
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_0049392a(&param_1,local_10);
      return 0;
    }
    if (iVar4 == 0x9d) {
      if (piVar1[2] != 0) {
        iVar4 = FUN_0045582c(0x800407d6,0x9d);
        return iVar4;
      }
      iVar4 = FUN_0041e9b7(param_1,&local_c);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (local_c == 0) {
        return 0;
      }
      FUN_0045633c(local_c,piVar8);
      return 0;
    }
LAB_0041eadd:
    iVar7 = FUN_0045582c(0x800407d5,iVar4);
  }
  else {
    if (iVar4 < 0x264) {
      if (iVar4 == 0x263) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_0045582c(0x800407d6,0x263);
          return iVar4;
        }
        sVar3 = FUN_0041e7c2(param_1);
        iVar4 = (int)sVar3;
      }
      else if (iVar4 == 0x219) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_004559cb(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_00493998(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_0049397e(&param_1);
      }
      else if (iVar4 == 0x21a) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_004559cb(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_004939d6(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_004939bc(&param_1);
      }
      else if (iVar4 == 0x21c) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_004559cb(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_00493a53(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_00493a39(&param_1);
      }
      else if (iVar4 == 0x21d) {
        if (piVar1[2] != 0) {
          iVar4 = FUN_004559cb(piVar8,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          FUN_00493a91(&param_1,(char)local_8);
          return 0;
        }
        iVar4 = FUN_00493a77(&param_1);
      }
      else {
        if (iVar4 == 0x21e) {
          if (piVar1[2] != 0) {
            iVar4 = FUN_004559cb(piVar8,&local_8);
            if (iVar4 != 0) {
              return iVar4;
            }
            FUN_00493ad2(&param_1,'\x01' - (local_8 == 0));
            return 0;
          }
          uVar5 = FUN_00493ab5(&param_1);
          cVar2 = (char)uVar5;
        }
        else {
          if (iVar4 != 0x220) goto LAB_0041eadd;
          if (piVar1[2] != 0) {
            iVar4 = FUN_004559cb(piVar8,&local_8);
            if (iVar4 != 0) {
              return iVar4;
            }
            FUN_00493bbf(&param_1,'\x01' - (local_8 == 0));
            return 0;
          }
          uVar6 = FUN_00493ba4(&param_1);
          cVar2 = (char)uVar6;
        }
LAB_0041ed8f:
        iVar4 = (int)cVar2;
      }
    }
    else if (iVar4 == 0x269) {
      if (piVar1[2] != 0) {
        iVar4 = FUN_0045582c(0x800407d6,0x269);
        return iVar4;
      }
      sVar3 = FUN_0041e7a9(param_1);
      iVar4 = (int)sVar3;
    }
    else {
      if (iVar4 != 0x26a) {
        if (iVar4 == 0x2af) {
          if (piVar1[2] != 0) {
            iVar4 = FUN_004559cb(piVar8,&local_8);
            if (iVar4 != 0) {
              return iVar4;
            }
            FUN_00493b37(&param_1,'\x01' - (local_8 == 0));
            return 0;
          }
          uVar5 = FUN_00493b16(&param_1);
          cVar2 = (char)uVar5;
          goto LAB_0041ed8f;
        }
        goto LAB_0041eadd;
      }
      if (piVar1[2] != 0) {
        iVar4 = FUN_004559cb(piVar8,&local_8);
        if (iVar4 != 0) {
          return iVar4;
        }
        FUN_00493a14(&param_1,(short)local_8);
        return 0;
      }
      iVar4 = FUN_004939fa(&param_1);
    }
    FUN_00455c27(iVar4,piVar8);
  }
  return iVar7;
}


