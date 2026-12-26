
/* ==== FUN_0044872a @ 0044872a ==== 
 * signature: int __stdcall FUN_0044872a(undefined4 * param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 0044872a-00448c6e
 */

int FUN_0044872a(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_0044693f((undefined4 *)*param_1);
  if (param_3 < 0x67) {
    if (param_3 == 0x66) {
      if (param_4 != 0) {
        iVar2 = FUN_004559cb(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_004483df(iVar1,param_2,local_8);
        }
        goto LAB_00448c5d;
      }
      iVar2 = FUN_00448452(iVar1,param_2,(byte *)((int)&local_c + 3));
      if (iVar2 != 0) goto LAB_00448c5d;
      local_c = local_c >> 0x18;
    }
    else {
      if (param_3 != 0x4d) {
LAB_004487ee:
        iVar2 = FUN_0045582c(0x800407d5,param_3);
        goto LAB_00448c5d;
      }
      if (param_4 != 0) {
        iVar2 = FUN_004559cb(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0044819c(iVar1,param_2,(byte)local_8);
        }
        goto LAB_00448c5d;
      }
      iVar2 = FUN_00448204(iVar1,param_2,&local_c);
joined_r0x00448b6d:
      if (iVar2 != 0) goto LAB_00448c5d;
    }
  }
  else if (param_3 < 0x6e) {
    if (param_3 == 0x6d) {
      if (param_4 != 0) {
        iVar2 = FUN_004559cb(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_0044806e(iVar1,param_2,(char)local_8);
        }
        goto LAB_00448c5d;
      }
      iVar2 = FUN_004480b8(iVar1,param_2,&local_c);
      goto joined_r0x00448b6d;
    }
    if (param_3 != 0x67) goto LAB_004487ee;
    if (param_4 != 0) {
      iVar2 = FUN_004559cb(param_5,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_0044831a(iVar1,param_2,local_8);
      }
      goto LAB_00448c5d;
    }
    iVar2 = FUN_0044838d(iVar1,param_2,(byte *)((int)&local_c + 3));
    if (iVar2 != 0) goto LAB_00448c5d;
    local_c = local_c >> 0x18;
  }
  else if (param_3 < 0xdd) {
    if (param_3 == 0xdc) {
LAB_004489dd:
      if (param_4 == 0) {
        iVar2 = FUN_00447d4c(iVar1,param_2,(short *)&local_c);
        if (iVar2 == 0) {
          FUN_00455d17((short *)&local_c,param_5);
        }
      }
      else {
        iVar2 = FUN_00455b8b(param_5,&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00447c94(iVar1,param_2,&local_c);
        }
      }
      goto LAB_00448c5d;
    }
    if (param_3 == 0x6e) {
      if (param_4 != 0) {
        iVar2 = FUN_004559cb(param_5,&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00448105(iVar1,param_2,(char)local_8);
        }
        goto LAB_00448c5d;
      }
      iVar2 = FUN_0044814f(iVar1,param_2,&local_c);
      goto joined_r0x00448b6d;
    }
    if (param_3 != 0x6f) goto LAB_004487ee;
    if (param_4 != 0) {
      iVar2 = FUN_004559cb(param_5,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_004485a0(iVar1,param_2,local_8);
      }
      goto LAB_00448c5d;
    }
    iVar2 = FUN_00448613(iVar1,param_2,(byte *)((int)&local_c + 3));
    if (iVar2 != 0) goto LAB_00448c5d;
    local_c = local_c >> 0x18;
  }
  else {
    if (0x16d < param_3) {
      if (param_3 == 0x186) {
        if (param_4 == 0) {
          iVar2 = FUN_00447f56(iVar1,param_2,&local_10);
          if (iVar2 == 0) {
            FUN_00455cf3(&local_10,param_5);
          }
        }
        else {
          iVar2 = FUN_00455b3d(param_5,&local_10);
          if (iVar2 == 0) {
            iVar2 = FUN_00447ef6(iVar1,param_2,&local_10);
          }
        }
        goto LAB_00448c5d;
      }
      if (param_3 == 0x1d2) {
        if (param_4 != 0) {
          iVar2 = FUN_004559cb(param_5,&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_004484a4(iVar1,param_2,local_8);
          }
          goto LAB_00448c5d;
        }
        iVar2 = FUN_00448541(iVar1,param_2,&local_c);
      }
      else {
        if (param_3 != 0x1d3) {
          if (param_3 == 0x1d4) goto LAB_004489dd;
          if (param_3 == 499) {
            if (param_4 == 0) {
              iVar2 = FUN_00447c42(iVar1,param_2,&local_c);
              if (iVar2 == 0) {
                FUN_00455d17((short *)&local_c,param_5);
              }
            }
            else {
              iVar2 = FUN_00455b8b(param_5,&local_c);
              if (iVar2 == 0) {
                iVar2 = FUN_00447bac(iVar1,param_2,&local_c);
              }
            }
            goto LAB_00448c5d;
          }
          if (param_3 != 0x2e7) goto LAB_004487ee;
          if (param_4 != 0) {
            iVar2 = FUN_004559cb(param_5,&local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_00448665(iVar1,param_2,local_8);
            }
            goto LAB_00448c5d;
          }
          iVar2 = FUN_004486d8(iVar1,param_2,(byte *)((int)&local_c + 3));
          if (iVar2 != 0) goto LAB_00448c5d;
          local_c = local_c >> 0x18;
          goto LAB_00448c56;
        }
        if (param_4 != 0) {
          iVar2 = FUN_004559cb(param_5,&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00447fb5(iVar1,param_2,(byte)local_8);
          }
          goto LAB_00448c5d;
        }
        iVar2 = FUN_0044801d(iVar1,param_2,&local_c);
      }
      goto joined_r0x00448b6d;
    }
    if (param_3 == 0x16d) {
      if (param_4 == 0) {
        iVar2 = FUN_00447e97(iVar1,param_2,&local_10);
        if (iVar2 == 0) {
          FUN_00455cf3(&local_10,param_5);
        }
      }
      else {
        iVar2 = FUN_00455b3d(param_5,&local_10);
        if (iVar2 == 0) {
          iVar2 = FUN_00447e17(iVar1,param_2,&local_10);
        }
      }
      goto LAB_00448c5d;
    }
    if (param_3 != 0x14c) goto LAB_004487ee;
    if (param_4 != 0) {
      iVar2 = FUN_004559cb(param_5,&local_8);
      if (iVar2 == 0) {
        iVar2 = FUN_00448255(iVar1,param_2,local_8);
      }
      goto LAB_00448c5d;
    }
    iVar2 = FUN_004482c8(iVar1,param_2,(byte *)((int)&local_c + 3));
    if (iVar2 != 0) goto LAB_00448c5d;
    local_c = local_c >> 0x18;
  }
LAB_00448c56:
  iVar2 = FUN_00455c27(local_c,param_5);
LAB_00448c5d:
  FUN_00446950();
  return iVar2;
}


