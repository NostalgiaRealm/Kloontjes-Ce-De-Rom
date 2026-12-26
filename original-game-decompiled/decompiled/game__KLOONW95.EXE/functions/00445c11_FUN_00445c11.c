
/* ==== FUN_00445c11 @ 00445c11 ==== 
 * signature: int __stdcall FUN_00445c11(int param_1, int param_2, int * param_3, short * param_4)
 * body: 00445c11-00446199
 */

int FUN_00445c11(int param_1,int param_2,int *param_3,short *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 local_54 [56];
  int local_1c [3];
  int local_10;
  uint *local_c;
  byte *local_8;
  
  iVar2 = FUN_0044aae6(param_4,(int)local_54);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_1 < 0x59) {
    if (param_1 == 0x58) {
      if (param_2 != 0) {
        iVar2 = FUN_004559cb(param_3,(int *)&local_8);
        if (iVar2 == 0) {
          if (((int)local_8 < 1) || (500 < (int)local_8)) {
            iVar2 = FUN_00455817(0x800407d8,param_3);
          }
          else {
            iVar2 = FUN_0044637d((short)local_8);
          }
        }
        goto LAB_00446173;
      }
      iVar2 = FUN_00446399((int *)&local_8);
      pbVar3 = local_8;
    }
    else {
      if (param_1 != 0x3a) goto LAB_00445d12;
      if (param_2 != 0) {
        iVar2 = FUN_004559cb(param_3,(int *)&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00446518(local_8);
        }
        goto LAB_00446173;
      }
      iVar2 = FUN_00446536((int *)&local_8);
      pbVar3 = local_8;
    }
joined_r0x00445ff8:
    local_8 = pbVar3;
    if (iVar2 != 0) goto LAB_00446173;
  }
  else if (param_1 < 0xa6) {
    if (param_1 == 0xa5) {
      if (param_2 == 0) {
        iVar2 = FUN_004461a2(&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00455c85((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00455a3e(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_0044619a();
        }
      }
      goto LAB_00446173;
    }
    if (param_1 != 0x95) goto LAB_00445d12;
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_00446173;
    }
    pbVar3 = (byte *)(int)*(short *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x140 +
                                    *DAT_0052a134);
  }
  else if (param_1 < 0xdd) {
    if (param_1 != 0xdc) {
      if (param_1 != 0xcc) goto LAB_00445d12;
      if (param_2 != 0) {
        iVar2 = FUN_004559cb(param_3,(int *)&local_8);
        if (iVar2 == 0) {
          iVar2 = FUN_00446552((ushort)local_8);
        }
        goto LAB_00446173;
      }
      iVar2 = FUN_00446576((int *)&local_8);
      pbVar3 = local_8;
      goto joined_r0x00445ff8;
    }
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_00446173;
    }
    pbVar3 = (byte *)((*(uint *)(**(int **)((int)DAT_0052d490 + 0x66) + 0xc) & 0x800) >> 0xb);
    local_8 = pbVar3;
  }
  else if (param_1 < 0x10a) {
    if (param_1 == 0x109) {
      if (param_2 == 0) {
        iVar2 = FUN_004461f0(&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00455c85((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_0045582c(0x800407d6,0x109);
      }
      goto LAB_00446173;
    }
    if (param_1 != 0xde) goto LAB_00445d12;
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82b;
      goto LAB_00446173;
    }
    pbVar3 = (byte *)(int)*(short *)(DAT_0052d490 + 0x201);
  }
  else if (param_1 < 0x200) {
    if (param_1 == 0x1ff) {
      if (param_2 == 0) {
        iVar2 = FUN_004462a5(&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00455c85((int)local_c,param_3);
        }
      }
      else {
        iVar2 = FUN_00455a3e(param_3,(int *)&local_c);
        if (iVar2 == 0) {
          iVar2 = FUN_00446241(local_c);
        }
      }
      goto LAB_00446173;
    }
    if (param_1 != 0x195) goto LAB_00445d12;
    if (param_2 != 0) {
      iVar2 = -0x7ffbf82a;
      goto LAB_00446173;
    }
    bVar1 = FUN_004b3a71();
    pbVar3 = (byte *)(uint)bVar1;
    local_8 = pbVar3;
  }
  else {
    if (0x2ec < param_1) {
LAB_00445d12:
      iVar2 = FUN_0045582c(0x800407d5,param_1);
      goto LAB_00446173;
    }
    if (param_1 != 0x2ec) {
      if (param_1 == 0x200) {
        if (param_2 == 0) {
          iVar2 = FUN_00446343(&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_00455c85((int)local_c,param_3);
          }
        }
        else {
          iVar2 = FUN_00455a3e(param_3,(int *)&local_c);
          if (iVar2 == 0) {
            iVar2 = FUN_004462df(local_c);
          }
        }
        goto LAB_00446173;
      }
      if (param_1 == 0x201) {
        if (param_2 != 0) {
          iVar2 = FUN_004559cb(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            iVar2 = FUN_00446460();
          }
          goto LAB_00446173;
        }
        iVar2 = FUN_00446468((uint *)&local_8);
        pbVar3 = local_8;
      }
      else if (param_1 == 0x202) {
        if (param_2 != 0) {
          iVar2 = FUN_004559cb(param_3,(int *)&local_8);
          if (iVar2 == 0) {
            if (((int)local_8 < 0) || (0x20 < (int)local_8)) {
              iVar2 = FUN_00455817(0x800407d8,param_3);
            }
            else {
              iVar2 = FUN_004463ac();
            }
          }
          goto LAB_00446173;
        }
        iVar2 = FUN_004463b4((int *)&local_8);
        pbVar3 = local_8;
      }
      else {
        if (param_1 == 0x203) {
          if (param_2 == 0) {
            iVar2 = FUN_004463d0(local_1c);
            FUN_00455d05(local_1c,param_3);
          }
          else {
            iVar2 = FUN_00455b64(param_3,local_1c);
            if (iVar2 == 0) {
              iVar2 = FUN_004463c8();
            }
          }
          goto LAB_00446173;
        }
        if (param_1 == 0x204) {
          if (param_2 == 0) {
            iVar2 = FUN_00446438(&local_10);
            FUN_00455d17((short *)&local_10,param_3);
          }
          else {
            iVar2 = FUN_00455b8b(param_3,&local_10);
            if (iVar2 == 0) {
              iVar2 = FUN_004463e7((short *)&local_10);
            }
          }
          goto LAB_00446173;
        }
        if (param_1 == 0x206) {
          if (param_2 != 0) {
            iVar2 = FUN_004559cb(param_3,(int *)&local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_00446484((char)local_8);
            }
            goto LAB_00446173;
          }
          iVar2 = FUN_004464da((uint *)&local_8);
          pbVar3 = local_8;
        }
        else {
          if (param_1 != 0x207) goto LAB_00445d12;
          if (param_2 != 0) {
            iVar2 = FUN_004559cb(param_3,(int *)&local_8);
            if (iVar2 == 0) {
              iVar2 = FUN_004464f8();
            }
            goto LAB_00446173;
          }
          iVar2 = FUN_00446500((int *)&local_8);
          pbVar3 = local_8;
        }
      }
      goto joined_r0x00445ff8;
    }
    iVar2 = -0x7ffbf82b;
    if (param_2 != 0) goto LAB_00446173;
    pbVar3 = (byte *)0x0;
    local_8 = pbVar3;
  }
  iVar2 = FUN_00455c27(pbVar3,param_3);
LAB_00446173:
  if ((param_2 != 0) && (iVar2 == 0)) {
    FUN_0045c797((int)DAT_0052d490);
  }
  FUN_0044abc6((int)local_54);
  return iVar2;
}


