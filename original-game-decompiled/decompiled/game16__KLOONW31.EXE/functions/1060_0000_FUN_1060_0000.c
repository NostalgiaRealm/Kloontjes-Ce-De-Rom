
/* ==== FUN_1060_0000 @ 1060:0000 ==== 
 * signature: undefined * __stdcall16far FUN_1060_0000(undefined2 param_1)
 * body: 1060:0000-1060:0014;1060:0060-1060:0084;1060:0086-1060:008c;1060:008e-1060:0096;1060:0098-1060:00a0;1060:00a2-1060:00aa;1060:00ac-1060:00b4;1060:00b6-1060:00be;1060:00c0-1060:00c8;1060:00ca-1060:00d2;1060:00d4-1060:00f8;1060:00fa-1060:0100;1060:0102-1060:010a;1060:010c-1060:0114;1060:0116-1060:011e;1060:0120-1060:0128;1060:012a-1060:0132;1060:0134-1060:013c;1060:013e-1060:0146;1060:0148-1060:016c;1060:016e-1060:0174;1060:0176-1060:017e;1060:0180-1060:0188;1060:018a-1060:0192;1060:0194-1060:019c;1060:019e-1060:01a6;1060:01a8-1060:01b0;1060:01b2-1060:01ba;1060:01bc-1060:01e0;1060:01e2-1060:01e8;1060:01ea-1060:01f2;1060:01f4-1060:01fc;1060:01fe-1060:0206;1060:0208-1060:0210;1060:0212-1060:021a;1060:021c-1060:0224;1060:0226-1060:022e;1060:0230-1060:0254;1060:0256-1060:025c;1060:025e-1060:0266;1060:0268-1060:0270;1060:0272-1060:027a;1060:027c-1060:0284;1060:0286-1060:028e;1060:0290-1060:0298;1060:029a-1060:02a2;1060:02a4-1060:02c8;1060:02ca-1060:02d0;1060:02d2-1060:02da;1060:02dc-1060:02e4;1060:02e6-1060:02ee;1060:02f0-1060:02f8;1060:02fa-1060:0302;1060:0304-1060:030c;1060:030e-1060:0316;1060:0318-1060:033c;1060:033e-1060:0344;1060:0346-1060:034e;1060:0350-1060:0358;1060:035a-1060:0362;1060:0364-1060:036c;1060:036e-1060:0376;1060:0378-1060:03fd
 */

undefined * __stdcall16far FUN_1060_0000(undefined2 param_1)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  
  bVar1 = (byte)DAT_1628_275c;
                    /* Segment:    13
                       Offset:     000ee000
                       Length:     0abe
                       Min Alloc:  0abf
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  switch(param_1) {
  case 0:
  case 8:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x79d5;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x4859;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          puVar2 = (uint *)&DAT_1628_006e;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)((char *)s_athens_1628_0eb7 + 4);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)((int)(undefined2 *)&DAT_1628_1dc8 + 1);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x341e;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x5ebf;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 1:
  case 9:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x7a50;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x48d3;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) goto LAB_1060_0102;
        if (bVar1 == 2) {
          puVar2 = (uint *)0xfbc;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)((int)(undefined4 *)&DAT_1628_1ec8 + 1);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x34a9;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x5f3d;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 2:
  case 10:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x7ad3;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x4955;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          puVar2 = (uint *)&DAT_1628_027a;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)0x10d0;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)&DAT_1628_1fdc;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x353c;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x5fc3;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 3:
  case 0xb:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x7b5d;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x49de;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          puVar2 = (uint *)0x381;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)((int)(undefined2 *)&DAT_1628_11da + 1);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)((char *)s_R6009___not_enough_space_for_env_1628_20e0 + 6);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x35c8;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x6050;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 5:
  case 0xd:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x7be7;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x4a67;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          puVar2 = (uint *)0x488;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)0x12e6;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)((char *)s_M6102__MATH___floating_point_err_1628_21eb + 5);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x3654;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x60dd;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 6:
  case 0xe:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x7c71;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x4af0;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          puVar2 = (uint *)0x593;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)0x13f5;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)((char *)s_M6107__MATH___floating_point_err_1628_22e8 + 0x16);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x36e0;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x616a;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 7:
  case 0xf:
    if (DAT_1628_275c == 0x20) {
      puVar2 = (uint *)0x7cf4;
      puVar3 = (uint *)&UINT_1628_15a8;
      goto LAB_1060_03fa;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        puVar2 = (uint *)0x4b72;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          puVar2 = (uint *)0x69e;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)&UINT_1628_1504;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          puVar2 = (uint *)((char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x10);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          puVar2 = (uint *)0x3773;
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        puVar2 = (uint *)0x61f0;
        puVar3 = (uint *)&UINT_1628_15a8;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 0x24:
    if (DAT_1628_275c == 0x20) {
      return FUN_15a8_7d77;
    }
    if (DAT_1628_275c < 0x21) {
      if (bVar1 == 0x10) {
        return FUN_15a8_4bf4;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
LAB_1060_0102:
          puVar2 = (uint *)((char *)s_AppIcon_1628_0166 + 5);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          puVar2 = (uint *)((int)(uint *)&UINT_1628_1612 + 1);
          puVar3 = (uint *)&UINT_1628_15a8;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          return FUN_15a8_251a;
        }
        if (bVar1 == 8) {
          return FUN_15a8_3806;
        }
      }
      else if (bVar1 == 0x18) {
        return FUN_15a8_6276;
      }
    }
  }
  FUN_1370_0a4e();
  puVar2 = (uint *)0x0;
  puVar3 = (uint *)0x0;
LAB_1060_03fa:
  return (undefined *)CONCAT22(puVar3,puVar2);
}


