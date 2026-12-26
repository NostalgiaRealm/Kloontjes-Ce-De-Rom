
/* ==== FUN_15c0_9ef8 @ 15c0:9ef8 ==== 
 * signature: int __stdcall16far FUN_15c0_9ef8(int param_1, int * param_2, int param_3, uint param_4, undefined4 param_5)
 * body: 15c0:9ef8-15c0:9f38;15c0:9f3a-15c0:9f5c;15c0:9fa6-15c0:9ff7;15c0:a01c-15c0:a058;15c0:a05a-15c0:a18c;15c0:a18e-15c0:a1ce;15c0:a1d0-15c0:a27a;15c0:a27c-15c0:a286;15c0:a288-15c0:a2a0;15c0:a2a2-15c0:a2f2;15c0:a2f4-15c0:a306;15c0:a308-15c0:a30e;15c0:a310-15c0:a352;15c0:a354-15c0:a366;15c0:a368-15c0:a390;15c0:a392-15c0:a3b0;15c0:a3b2-15c0:a3fe;15c0:a400-15c0:a437
 */

int __stdcall16far
FUN_15c0_9ef8(int param_1,int *param_2,int param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *unaff_CS;
  uint *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  ulong uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 local_2e [16];
  ulong local_e;
  undefined2 local_a;
  undefined2 uStack_8;
  uint local_6;
  uint uStack_4;
  
  if ((DAT_1628_1144 != 0) && (param_5._2_2_ == DAT_1628_1146)) {
    if (param_1 != 0) {
      iVar2 = DEFDLGPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
      return iVar2;
    }
LAB_15c0_9f2a:
    iVar2 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
    return iVar2;
  }
  uVar5 = 0;
  if (0x2c < (uint)param_5) {
    if ((uint)param_5 == 0x112) {
      uStack_4 = 0;
      if ((param_4 & 0xfff0) == 0xf100) {
        param_5._0_2_ = 0x112;
        goto LAB_15c0_9f2a;
      }
      unaff_CS = (uint *)0x1380;
      iVar2 = FUN_1380_0000(param_4 & 0xfff0,param_5._2_2_,0);
      goto LAB_15c0_a1f9;
    }
    if ((uint)param_5 < 0x113) {
      if ((uint)param_5 < 0xa3) {
        if ((uint)param_5 < 0xa1) {
          if ((uint)param_5 == 0x83) {
LAB_15c0_a25e:
            uVar9 = FUN_1220_07f6((undefined4 *)param_2,param_3,param_4,param_5);
            return (int)uVar9;
          }
          if ((uint)param_5 < 0x84) {
            if ((uint)param_5 == 0x37) {
              iVar4 = 0;
              puVar7 = (undefined4 *)&DAT_1628_10f8;
              iVar2 = FUN_10f8_0242(&uStack_8,CONCAT22(param_5._2_2_,unaff_SS));
              if (iVar2 != 0) {
                puVar7 = (undefined4 *)0x1380;
                uStack_4 = FUN_1380_0bcc(CONCAT22(local_6,uStack_8));
                if (uStack_4 != 0) {
                  puVar7 = (undefined4 *)0x1778;
                  iVar4 = LOADICON(0x1380,uStack_4,0);
                }
              }
              if (iVar4 != 0) {
                return iVar4;
              }
              iVar2 = LOADICON(puVar7,0x15e,(uint *)&UINT_1628_1628);
              return iVar2;
            }
          }
          else {
            if ((uint)param_5 == 0x84) goto LAB_15c0_a426;
            if (((uint)param_5 != 0x84) && ((uint)param_5 == 0x85 || (uint)param_5 == 0x86))
            goto LAB_15c0_a25e;
          }
        }
        else {
LAB_15c0_a27c:
          if (DAT_1628_0b88 < 1) goto switchD_15c0_9f58_caseD_20;
        }
      }
      else {
        puVar6 = (uint *)&UINT_1628_15c0;
        cVar1 = (char)param_4;
        unaff_CS = (uint *)&UINT_1628_15c0;
        switch((uint)param_5) {
        case 0x100:
        case 0x101:
        case 0x102:
        case 0x103:
switchD_15c0_9ff3_caseD_100:
LAB_15c0_a292:
          uStack_4 = 0;
          unaff_CS = (uint *)0x1310;
          FUN_1310_0124(param_2,CONCAT22(param_4,param_3),param_5);
          uVar5 = uStack_4;
          goto LAB_15c0_a3dd;
        case 0x104:
        case 0x105:
          uStack_4 = 0;
          unaff_CS = puVar6;
          if (param_4 != 0x20) {
            if (param_4 < 0x21) {
              if (param_4 != 0x1b) {
                if (param_4 < 0x1c) {
                  if (cVar1 != '\t') {
                    cVar1 = cVar1 + -0x12;
LAB_15c0_a2c4:
                    if (cVar1 != '\0') goto LAB_15c0_a2c8;
                  }
                }
                else {
LAB_15c0_a2c8:
                  if (((param_4 < 0x41) || (0x5a < param_4)) &&
                     ((param_4 < 0x60 || (0x69 < param_4)))) goto LAB_15c0_a292;
                  if ((0x5f < param_4) && (param_4 < 0x6a)) {
                    DAT_1628_0448 = 1;
                  }
                }
              }
            }
            else if (param_4 != 0xbd) {
              if (0xbd < param_4) goto LAB_15c0_a2c8;
              if (cVar1 != '-') {
                cVar1 = cVar1 + -0x73;
                goto LAB_15c0_a2c4;
              }
            }
          }
          break;
        case 0x106:
          uStack_4 = 0;
          unaff_CS = puVar6;
          if (param_4 != 0x20) {
            if (param_4 < 0x21) {
              if (param_4 != 0x1b) {
                if (param_4 < 0x1c) {
                  if (cVar1 != '\t') {
                    cVar1 = cVar1 + -0x12;
LAB_15c0_a332:
                    if (cVar1 != '\0') goto LAB_15c0_a336;
                  }
                }
                else {
LAB_15c0_a336:
                  if ((*(byte *)(param_4 + 0x12d5) & 7) == 0) goto LAB_15c0_a292;
                }
              }
            }
            else if (param_4 != 0xbd) {
              if (0xbd < param_4) goto LAB_15c0_a336;
              if (cVar1 != '-') {
                cVar1 = cVar1 + -0x73;
                goto LAB_15c0_a332;
              }
            }
          }
          break;
        case 0x111:
          FUN_1310_07c2((int)param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
          unaff_CS = (uint *)0x1310;
        }
      }
    }
    else if ((uint)param_5 < 0x203) {
      if (0x200 < (uint)param_5) goto LAB_15c0_a27c;
      if (((uint)param_5 == 0x114) || ((uint)param_5 == 0x115)) goto switchD_15c0_9f58_caseD_3;
      if ((uint)param_5 == 0x120) {
        POSTMESSAGE(unaff_CS,param_4,0,0xf100,0x112);
        return 0;
      }
      if ((uint)param_5 == 0x200) goto switchD_15c0_9f58_caseD_20;
    }
    else {
      if ((uint)param_5 == 0x222) goto switchD_15c0_9f58_caseD_6;
      if ((uint)param_5 < 0x223) {
        if ((0x203 < (uint)param_5) && ((uint)param_5 == 0x204 || (uint)param_5 == 0x205))
        goto LAB_15c0_a27c;
      }
      else {
        if ((uint)param_5 == 0x233) {
          FUN_15c0_9e98(1,param_4);
          goto LAB_15c0_a3dd;
        }
        if ((uint)param_5 == 0x280) goto switchD_15c0_9ff3_caseD_100;
      }
    }
    goto switchD_15c0_9f58_caseD_4;
  }
  if (0x2a < (uint)param_5) {
    iVar2 = FUN_1248_0324((int *)CONCAT22(param_3,param_2),CONCAT22((uint)param_5,param_4),
                          param_5._2_2_);
    return iVar2;
  }
  unaff_CS = (uint *)&UINT_1628_15c0;
  switch((uint)param_5) {
  case 1:
    uVar10 = 1;
    goto LAB_15c0_a06f;
  case 2:
    uVar10 = 0;
LAB_15c0_a06f:
    Ordinal_9((uint *)&UINT_1628_15c0,uVar10,param_5._2_2_);
    unaff_CS = (uint *)0x1778;
    break;
  case 3:
  case 5:
switchD_15c0_9f58_caseD_3:
LAB_15c0_a3a2:
    iVar2 = FUN_10f8_16e6(param_2,CONCAT22(param_4,param_3),param_5);
    return iVar2;
  case 6:
  case 0x22:
switchD_15c0_9f58_caseD_6:
    FUN_1278_1378((int)param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    unaff_CS = (uint *)0x1278;
    break;
  case 0xf:
    iVar2 = ISICONIC((uint *)&UINT_1628_15c0,param_5._2_2_);
    if ((iVar2 == 0) || (iVar2 = FUN_1088_03d6(), iVar2 != 0)) {
      iVar2 = FUN_1250_0800(param_5._2_2_);
      uVar5 = (uint)(iVar2 == 0);
      if (DAT_1628_0148 == 0) {
        unaff_CS = (uint *)0x1070;
        uVar8 = FUN_1070_0000(0,0x1b,0);
        if (uVar8 == 0) goto LAB_15c0_a3dd;
      }
      unaff_CS = (uint *)&DAT_1628_10f8;
      iVar2 = FUN_10f8_0242((undefined2 *)&local_e,CONCAT22(param_5._2_2_,unaff_SS));
      if ((iVar2 != 0) && (DAT_1628_014a == 0)) {
        DAT_1628_014a = 1;
        FUN_15c0_a4b0((int)local_e,(int)(local_e >> 0x10));
        DAT_1628_014a = 0;
      }
      goto LAB_15c0_a3dd;
    }
    iVar2 = FUN_10f8_0242(&local_a,CONCAT22(param_5._2_2_,unaff_SS));
    unaff_CS = (uint *)&DAT_1628_10f8;
    if (iVar2 != 0) {
      uStack_4 = FUN_1380_0bcc(CONCAT22(uStack_8,local_a));
      BEGINPAINT(0x1380,local_2e,unaff_SS,param_5._2_2_);
      SENDMESSAGE(0x1778,0,0,local_2e[0],0x27);
      if (uStack_4 != 0) {
        uVar5 = LOADICON(0x1778,uStack_4,0);
      }
      local_6 = uVar5;
      if (uVar5 == 0) {
        local_6 = LOADICON(0x1778,0x166,(uint *)&UINT_1628_1628);
      }
      DRAWICON(0x1778,local_6,0,0);
      unaff_CS = (uint *)0x1778;
      ENDPAINT(0x1778,local_2e,unaff_SS);
      uVar5 = 0;
      goto LAB_15c0_a3dd;
    }
    break;
  case 0x11:
    iVar2 = FUN_15c0_9e34(param_5._2_2_);
    return iVar2;
  case 0x14:
    if (param_5._2_2_ == DAT_1628_1162) goto LAB_15c0_a3dd;
    iVar2 = FUN_10f8_0242((undefined2 *)&local_e,CONCAT22(param_5._2_2_,unaff_SS));
    if (iVar2 != 0) {
      unaff_CS = (uint *)0x1250;
      uVar3 = FUN_1250_0d10(local_e);
      if (uVar3 != 0) goto LAB_15c0_a3dd;
    }
    goto LAB_15c0_a3a2;
  case 0x20:
switchD_15c0_9f58_caseD_20:
LAB_15c0_a426:
    iVar2 = FUN_10f8_027c((undefined4 *)param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    return iVar2;
  case 0x21:
    uVar9 = FUN_1278_1378((int)param_2,param_3,param_4,(uint)param_5,param_5._2_2_);
    return (int)uVar9;
  case 0x24:
    if (param_5._2_2_ == 0) goto LAB_15c0_a3dd;
    unaff_CS = (uint *)0x12b0;
    iVar2 = FUN_12b0_14b0(param_2,CONCAT22(param_5._2_2_,param_3));
LAB_15c0_a1f9:
    if (iVar2 != 0) goto LAB_15c0_a3dd;
  }
switchD_15c0_9f58_caseD_4:
  uVar5 = 1;
LAB_15c0_a3dd:
  if (uVar5 == 0) {
    iVar2 = 0;
  }
  else if (param_1 == 0) {
    iVar2 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
  }
  else {
    iVar2 = DEFDLGPROC(unaff_CS,param_2,param_3,param_4,(uint)param_5);
  }
  return iVar2;
}


