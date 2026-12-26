
/* ==== MAINWNDPROC @ 1168:0104 ==== 
 * signature: undefined2 __stdcall16far MAINWNDPROC(int * param_1, int param_2, uint param_3, uint param_4, int param_5)
 * body: 1168:0104-1168:0133;1168:017c-1168:01b0;1168:01b2-1168:01c0;1168:01c2-1168:01d1;1168:01fa-1168:021a;1168:021c-1168:035e;1168:0360-1168:0396;1168:0398-1168:03d4;1168:03d6-1168:042a;1168:042c-1168:0440;1168:0442-1168:0454;1168:0456-1168:0474;1168:0476-1168:04d6;1168:04d8-1168:0504;1168:0506-1168:0518;1168:051a-1168:0572;1168:0586-1168:05a4;1168:05a6-1168:05be;1168:05c0-1168:062c;1168:062e-1168:066e;1168:0670-1168:0688;1168:068a-1168:06c0;1168:06c2-1168:06d4;1168:06d6-1168:0712;1168:0714-1168:0774
 */

undefined2 __stdcall16far
MAINWNDPROC(int *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  uint *unaff_CS;
  uint *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint *puVar8;
  undefined1 local_28 [4];
  int local_24 [14];
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  if (param_4 < 0x2d) {
    if (0x2a < param_4) {
      uVar3 = FUN_1320_245e((int *)CONCAT22(param_2,param_1),param_3,param_4);
      return uVar3;
    }
    unaff_CS = (uint *)&DAT_1628_1168;
    switch(param_4) {
    case 1:
      Ordinal_9((undefined2 *)&DAT_1628_1168,1,param_5);
      unaff_CS = (uint *)0x1778;
      break;
    case 2:
      Ordinal_9((undefined2 *)&DAT_1628_1168,0,param_5);
      unaff_CS = (uint *)0x1778;
      if (DAT_1628_2bf6 == param_5) {
        do {
          iVar2 = SHOWCURSOR(0x1778,1);
        } while (iVar2 < 0);
        WINHELP(0x1778,0,0,2,0x1aa0,(uint *)&UINT_1628_1620);
        POSTQUITMESSAGE(0x1778,0,param_5);
        FUN_15c0_97fc();
        DAT_1628_2bf6 = 0;
        unaff_CS = (uint *)&UINT_1628_15c0;
      }
      break;
    case 3:
      local_8 = 1;
      FUN_1250_0738((int)param_1,param_2,param_3,param_4,param_5);
      unaff_CS = (uint *)0x1250;
      if (DAT_1628_2bf6 == param_5) {
        FUN_1610_6e18();
        unaff_CS = (uint *)&UINT_1628_1610;
      }
      break;
    default:
      goto switchD_1168_012f_caseD_4;
    case 5:
      unaff_CS = (uint *)&DAT_1628_1168;
      if (param_5 != DAT_1628_2bf6) goto switchD_1168_012f_caseD_4;
      uVar3 = DAT_1628_2bf4;
      SETWINDOWPOS((undefined2 *)&DAT_1628_1168,0x16,param_2,param_1,0,0,0);
      iVar2 = ISICONIC(0x1778,DAT_1628_2bf6,uVar3);
      if ((iVar2 == 0) && (DAT_1628_0050 != (ulong *)0x0)) {
        FUN_1138_0480(param_2,param_1,0,0,DAT_1628_0050);
      }
      FUN_1610_6e16();
      unaff_CS = (uint *)&UINT_1628_1610;
      break;
    case 6:
    case 0x21:
      uVar5 = FUN_1278_1378((int)param_1,param_2,param_3,param_4,param_5);
      return (int)uVar5;
    case 0xf:
      unaff_CS = (uint *)0x1778;
      iVar2 = BEGINPAINT((undefined2 *)&DAT_1628_1168,local_28,unaff_SS,param_5);
      if (iVar2 != 0) {
        if (DAT_1628_0cee == 0) {
          unaff_CS = (uint *)&UINT_1628_15c0;
          FUN_15c0_a4f6(local_24,unaff_SS,iVar2);
        }
        ENDPAINT(unaff_CS,local_28,unaff_SS);
        unaff_CS = (uint *)0x1778;
      }
      break;
    case 0x10:
      POSTMESSAGE((undefined2 *)&DAT_1628_1168,0,0,0x1b,0x100);
      unaff_CS = (uint *)0x1778;
      break;
    case 0x11:
      FUN_1300_16ba(1);
      local_6 = FUN_15c0_9e4c();
      local_4 = 0;
      FUN_1300_16ba(0);
      FUN_1320_1124();
      return local_6;
    case 0x14:
      goto switchD_1168_012f_caseD_14;
    case 0x15:
      INVALIDATERECT((undefined2 *)&DAT_1628_1168,1,0,0,DAT_1628_2bf4);
      FUN_1298_052a();
      unaff_CS = (uint *)&DAT_1628_1298;
      break;
    case 0x1a:
      FUN_1338_0bde((int)param_1,param_2);
      unaff_CS = (uint *)0x1338;
      break;
    case 0x1c:
      FUN_1268_15ac((uint)(param_3 != 0));
      FUN_15d0_90ae((uint)(param_3 != 0));
      unaff_CS = (uint *)&UINT_1628_15d0;
      break;
    case 0x20:
      goto switchD_1168_012f_caseD_20;
    case 0x24:
      if (DAT_1628_2bf6 != 0) {
        FUN_1610_6e1a((int *)CONCAT22(param_2,param_1));
        unaff_CS = (uint *)&UINT_1628_1610;
      }
    }
    goto LAB_1168_026a;
  }
  if (param_4 == 0x11f) {
    uVar3 = FUN_1320_1dda((uint)param_1,param_2,param_3,0x11f);
    return uVar3;
  }
  if (0x11f < param_4) {
    if (param_4 == 0x280) {
LAB_1168_0469:
      FUN_1310_0124(param_1,CONCAT22(param_3,param_2),CONCAT22(param_5,param_4));
      unaff_CS = (uint *)0x1310;
      goto LAB_1168_026a;
    }
    if (0x280 < param_4) {
      if (param_4 == 0x311) {
        FUN_1170_006c(param_3,param_5);
        unaff_CS = (uint *)0x1170;
      }
      else if (param_4 < 0x312) {
        if (param_4 != 0x308) {
          if (param_4 == 0x30f) {
            uVar3 = FUN_12a8_09ca(param_5);
            return uVar3;
          }
          goto switchD_1168_012f_caseD_4;
        }
        if (DAT_1628_2528 != 0) {
          SENDMESSAGE(unaff_CS,param_1,param_2,param_3,0x308);
        }
        FUN_12c0_0944();
        unaff_CS = (uint *)0x12c0;
      }
      else if (param_4 == 0x401) {
        THROW(unaff_CS,0xffff);
        unaff_CS = (uint *)0x1778;
      }
      else if (param_4 != 0x402) {
        if (param_4 == 0x62b) {
          uVar5 = FUN_15d8_2baa();
          return (int)uVar5;
        }
        goto switchD_1168_012f_caseD_4;
      }
      goto LAB_1168_026a;
    }
    if (param_4 < 0x203) {
      if (param_4 < 0x201) {
        if (param_4 != 0x121) {
          iVar2 = param_4 - 0x200;
          goto LAB_1168_01a5;
        }
        FUN_1320_2026();
        goto switchD_1168_012f_caseD_14;
      }
LAB_1168_0456:
      if (DAT_1628_0b88 < 1) {
switchD_1168_012f_caseD_20:
        uVar3 = FUN_10f8_027c((undefined4 *)param_1,param_2,param_3,param_4,param_5);
        return uVar3;
      }
    }
    else if (0x203 < param_4) {
      if (param_4 == 0x204 || param_4 == 0x205) goto LAB_1168_0456;
      if (param_4 == 0x233) {
        FUN_15c0_9e98(0,param_3);
        unaff_CS = (uint *)&UINT_1628_15c0;
        goto LAB_1168_026a;
      }
    }
    goto switchD_1168_012f_caseD_4;
  }
  if (param_4 < 0x104) {
    if (0xff < param_4) goto LAB_1168_0469;
    if (param_4 < 0x87) {
      if ((0x84 < param_4) || (param_4 == 0x83)) {
        uVar5 = FUN_1220_07f6((undefined4 *)param_1,param_2,param_3,CONCAT22(param_5,param_4));
        return (int)uVar5;
      }
      iVar2 = param_4 - 0x84;
LAB_1168_01a5:
      if (iVar2 == 0) goto switchD_1168_012f_caseD_20;
    }
    else if ((0xa0 < param_4) && (param_4 == 0xa1 || param_4 == 0xa2)) goto LAB_1168_0456;
    goto switchD_1168_012f_caseD_4;
  }
  puVar4 = (uint *)&DAT_1628_1168;
  cVar1 = (char)param_3;
  unaff_CS = (uint *)&DAT_1628_1168;
  switch(param_4) {
  case 0x104:
  case 0x105:
    unaff_CS = puVar4;
    if (param_3 != 0x20) {
      if (param_3 < 0x21) {
        if (param_3 != 0x1b) {
          if (param_3 < 0x1c) {
            if (cVar1 != '\t') {
              cVar1 = cVar1 + -0x12;
LAB_1168_0495:
              if (cVar1 != '\0') goto LAB_1168_0499;
            }
          }
          else {
LAB_1168_0499:
            if (((param_3 < 0x41) || (0x5a < param_3)) && ((param_3 < 0x60 || (0x69 < param_3))))
            goto LAB_1168_0469;
            if ((0x5f < param_3) && (param_3 < 0x6a)) {
              DAT_1628_0448 = 1;
            }
          }
        }
      }
      else if (param_3 != 0xbd) {
        if (0xbd < param_3) goto LAB_1168_0499;
        if (cVar1 != '-') {
          cVar1 = cVar1 + -0x73;
          goto LAB_1168_0495;
        }
      }
    }
    break;
  case 0x106:
    unaff_CS = puVar4;
    if (param_3 != 0x20) {
      if (param_3 < 0x21) {
        if (param_3 != 0x1b) {
          if (param_3 < 0x1c) {
            if (cVar1 != '\t') {
              cVar1 = cVar1 + -0x12;
LAB_1168_04f7:
              if (cVar1 != '\0') goto LAB_1168_04fb;
            }
          }
          else {
LAB_1168_04fb:
            if ((*(byte *)(param_3 + 0x12d5) & 7) == 0) goto LAB_1168_0469;
          }
        }
      }
      else if (param_3 != 0xbd) {
        if (0xbd < param_3) goto LAB_1168_04fb;
        if (cVar1 != '-') {
          cVar1 = cVar1 + -0x73;
          goto LAB_1168_04f7;
        }
      }
    }
    break;
  case 0x111:
    local_6 = param_2;
    if (((byte)(param_3 >> 8) & 0xf0) == 0xf0) break;
    if ((0 < DAT_1628_0b88) &&
       (((param_3 & 0xff00) != 0 || (uVar6 = FUN_1070_0000(0,0xd,0), uVar6 == 0)))) {
      FUN_1320_0db4(param_3);
      unaff_CS = (uint *)0x1320;
      goto LAB_1168_026a;
    }
    local_4 = 1;
    puVar4 = (uint *)&DAT_1628_1168;
    switch(param_3) {
    case 0x80:
      puVar4 = (uint *)0x1320;
      FUN_1320_0db4(0);
    default:
      if ((local_6 == 0) || (local_6 == 1)) {
        puVar4 = (uint *)&UINT_1628_15c0;
        FUN_15c0_a5fa();
        if (*(char *)0x7970 != '\0') {
          puVar4 = (uint *)&DAT_1628_1110;
          FUN_1110_040a(param_3 & 0xff,param_3 & 0xff00);
        }
      }
      else {
        local_8 = 1;
      }
      goto LAB_1168_064e;
    case 0x81:
      uVar3 = 3;
      goto LAB_1168_05b1;
    case 0x82:
      uVar3 = 0x101;
      puVar8 = (uint *)&UINT_1628_1628;
      puVar7 = (undefined8 *)0x14e;
      break;
    case 0x83:
      uVar3 = 0x101;
      puVar8 = (uint *)&UINT_1628_1620;
      puVar7 = (undefined8 *)&DAT_1628_1e60;
      break;
    case 0x84:
      puVar8 = (uint *)0x0;
      uVar3 = 1;
      puVar7 = (undefined8 *)0x431;
      break;
    case 0x85:
      uVar3 = 0x101;
      puVar8 = (uint *)&UINT_1628_1620;
      puVar7 = (undefined8 *)0x1e69;
      break;
    case 0x86:
      uVar3 = 0x101;
      puVar8 = (uint *)&UINT_1628_1628;
      puVar7 = (undefined8 *)0x156;
      break;
    case 0x88:
      uVar3 = 4;
LAB_1168_05b1:
      puVar7 = (undefined8 *)0x0;
      puVar8 = (uint *)0x0;
    }
    puVar4 = (uint *)0x1778;
    local_4 = WINHELP((undefined2 *)&DAT_1628_1168,puVar7,puVar8,uVar3,0x1aa0,
                      (uint *)&UINT_1628_1620);
LAB_1168_064e:
    unaff_CS = puVar4;
    if (local_4 == 0) {
      unaff_CS = (uint *)0x1778;
      MESSAGEBOX(puVar4,0x2030,0x1e74,(uint *)&UINT_1628_1620,0x1e7d,(uint *)&UINT_1628_1620);
    }
    goto LAB_1168_026a;
  case 0x112:
    iVar2 = FUN_1380_0000(param_3 & 0xfff0,param_5,1);
    unaff_CS = (uint *)0x1380;
    if (iVar2 != 0) goto LAB_1168_026a;
    break;
  case 0x116:
    GETMENU((undefined2 *)&DAT_1628_1168,param_5,(uint *)&UINT_1628_1628);
    return 1;
  case 0x117:
    if (*(char *)0x7970 != '\0') {
      FUN_1320_0cc0(param_3);
    }
    return 1;
  }
switchD_1168_012f_caseD_4:
  local_8 = 1;
LAB_1168_026a:
  if (local_8 == 0) {
switchD_1168_012f_caseD_14:
    uVar3 = 0;
  }
  else if ((DAT_1628_0142 & 1) == 0) {
    uVar3 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4);
  }
  else {
    uVar3 = DEFFRAMEPROC(unaff_CS,param_1,param_2,param_3,param_4,DAT_1628_2bf4);
  }
  return uVar3;
}


