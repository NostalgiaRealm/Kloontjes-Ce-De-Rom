
/* ==== FUN_004496e3 @ 004496e3 ==== 
 * signature: int __stdcall FUN_004496e3(int param_1, int param_2, int * param_3, short * param_4)
 * body: 004496e3-004499f0
 */

int FUN_004496e3(int param_1,int param_2,int *param_3,short *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  undefined1 local_4c [56];
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  uint local_8;
  
  uVar4 = *(undefined4 *)(param_4 + 2);
  iVar2 = FUN_0044aae6(param_4,(int)local_4c);
  if (iVar2 != 0) {
    return iVar2;
  }
  sVar6 = (short)uVar4;
  if (param_1 < 0xa6) {
    if (param_1 == 0xa5) {
      if (param_2 == 0) {
        iVar2 = FUN_00449a20(sVar6,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00455c85((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00455a3e(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_004499f1(sVar6,local_c);
        }
      }
      goto LAB_004499cd;
    }
    if (param_1 != 0x95) {
LAB_0044976d:
      iVar2 = FUN_0045582c(0x800407d5,param_1);
      goto LAB_004499cd;
    }
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_004499cd;
    }
    uVar5 = (int)*(short *)(*(short *)(sVar6 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x140 +
                           *DAT_0052a134);
  }
  else if (param_1 == 0xdc) {
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_004499cd;
    }
    local_8 = 0;
    local_14 = FUN_00416212(sVar6);
    local_10._2_2_ = (short)((uint)local_14 >> 0x10);
    uVar5 = local_8;
    while (bVar1 = local_10._2_2_ != 0, local_10 = local_14, local_8 = uVar5, bVar1) {
      piVar3 = (int *)FUN_0041708d(local_14);
      if (piVar3 != (int *)0x0) {
        if ((local_8 == 0) && (uVar4 = FUN_00414f8f(piVar3,6), (char)uVar4 == '\0')) {
          local_8 = 0;
        }
        else {
          local_8 = 1;
        }
      }
      local_14 = FUN_00416288(local_14);
      uVar5 = local_8;
      local_10._2_2_ = (short)((uint)local_14 >> 0x10);
    }
  }
  else {
    if (param_1 == 0x109) {
      if (param_2 == 0) {
        iVar2 = FUN_00449a7c(sVar6,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00455c85((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00455a3e(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00449a4d(sVar6,local_c);
        }
      }
      goto LAB_004499cd;
    }
    if (param_1 == 0x195) {
      if (param_2 != 0) {
        iVar2 = -0x7ffbf82b;
        goto LAB_004499cd;
      }
      uVar5 = FUN_00416fb1(sVar6);
      uVar5 = uVar5 & 0xff;
    }
    else {
      if (param_1 == 0x208) {
        if (param_2 != 0) {
          iVar2 = FUN_004559cb(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00449afe();
          }
          goto LAB_004499cd;
        }
        iVar2 = FUN_00449b06(sVar6,(int *)&local_8);
      }
      else if (param_1 == 0x209) {
        if (param_2 != 0) {
          iVar2 = FUN_004559cb(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00449b47();
          }
          goto LAB_004499cd;
        }
        iVar2 = FUN_00449b4f(sVar6,(int *)&local_8);
      }
      else if (param_1 == 0x20a) {
        if (param_2 != 0) {
          iVar2 = FUN_004559cb(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00449b8b();
          }
          goto LAB_004499cd;
        }
        iVar2 = FUN_00449b93(sVar6,(int *)&local_8);
      }
      else {
        if (param_1 != 0x213) goto LAB_0044976d;
        if (param_2 != 0) {
          iVar2 = FUN_004559cb(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            if (((int)local_8 < 0) || (3 < (int)local_8)) {
              iVar2 = FUN_00455817(0x800407d8,param_3);
            }
            else {
              iVar2 = FUN_00449ad5(sVar6,(short)local_8);
            }
          }
          goto LAB_004499cd;
        }
        iVar2 = FUN_00449ae7(sVar6,(int *)&local_8);
      }
      uVar5 = local_8;
      if (iVar2 != 0) goto LAB_004499cd;
    }
  }
  iVar2 = FUN_00455c27(uVar5,param_3);
LAB_004499cd:
  if ((param_2 != 0) && (iVar2 == 0)) {
    FUN_00416f81(sVar6);
  }
  FUN_0044abc6((int)local_4c);
  return iVar2;
}


