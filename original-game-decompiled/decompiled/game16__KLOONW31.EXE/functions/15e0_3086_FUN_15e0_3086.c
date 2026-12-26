
/* ==== FUN_15e0_3086 @ 15e0:3086 ==== 
 * signature: long __stdcall16far FUN_15e0_3086(undefined4 param_1, undefined * param_2, undefined * param_3, long param_4)
 * body: 15e0:3086-15e0:30e4;15e0:30e6-15e0:34fc;15e0:34fe-15e0:35e8;15e0:35ea-15e0:367a;15e0:367c-15e0:3ea2;15e0:3ea4-15e0:4022;15e0:4024-15e0:4092
 */

long __stdcall16far
FUN_15e0_3086(undefined4 param_1,undefined *param_2,undefined *param_3,long param_4)

{
  uint *unaff_CS;
  long lVar1;
  
  if (((int)param_4 == 0) && (param_4._2_2_ == 0)) {
LAB_15e0_30ba:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x38,0x330,
                         0x1458,0x37a,0x1458,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_2016,(uint *)&UINT_1628_1620,1,0x132,0x1458,param_1
                        );
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6002___floating_point_support_n_1628_2074 + 0x12,
                         (uint *)&UINT_1628_1620,1,0x402,0x1458,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6101__MATH___floating_point_err_1628_21ba + 0xc,
                         (uint *)&UINT_1628_1620,1,0xc87e,(uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6020___unexpected_QuickWin_erro_1628_2131 + 5,
                         (uint *)&UINT_1628_1620,1,0,(undefined2 *)&DAT_1628_1118,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6008___not_enough_space_for_arg_1628_2158 + 0x1e,
                         (uint *)&UINT_1628_1620,1,0x9dd4,(uint *)&UINT_1628_15f0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6021___no_main_procedure_1628_2184 + 2,(uint *)&UINT_1628_1620,1
                         ,0xa010,(uint *)&UINT_1628_15f0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6021___no_main_procedure_1628_2184 + 0x12,
                         (uint *)&UINT_1628_1620,1,0xa2d4,(uint *)&UINT_1628_15f0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x21a6,
                         (uint *)&UINT_1628_1620,1,0xa520,(uint *)&UINT_1628_15f0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6020___unexpected_QuickWin_erro_1628_2131 + 0x15,
                         (uint *)&UINT_1628_1620,1,0x436,(undefined2 *)&DAT_1628_1118,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s__TLOSS_error_1628_245c + 10,(uint *)&UINT_1628_1620,1,0x2f6,
                         (undefined2 *)&DAT_1628_1118,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x2506,
                         (uint *)&UINT_1628_1620,1,0xa81e,(uint *)&UINT_1628_15f0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_2606,(uint *)&UINT_1628_1620,1,0,0x1458,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x2646,
                         (uint *)&UINT_1628_1620,1,0xca72,(uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x24f6,
                         (uint *)&UINT_1628_1620,1,0xbeb6,(uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_2626,(uint *)&UINT_1628_1620,1,0xc4a0,
                         (uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s__SING_error_1628_244c + 10,(uint *)&UINT_1628_1620,1,0x1c6,0x1458
                         ,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (char *)s__SING_error_1628_247f + 7,(uint *)&UINT_1628_1620,1,0x4ec,0x1458,
                         param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x24b6,
                         (uint *)&UINT_1628_1620,1,0xcc74,(uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x2666,
                         (uint *)&UINT_1628_1620,1,0xd0a4,(uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_25e6,(uint *)&UINT_1628_1620,1,0xd2b4,
                         (uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2676,(uint *)&UINT_1628_1620,1,0x24c6,
                         (uint *)&UINT_1628_1620,1,0xce68,(uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_30ba;
  }
  if (param_4 == 0) {
LAB_15e0_34d2:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined1 *)&DAT_1628_2686,(uint *)&UINT_1628_1620,1,0x1c,0x8d6,
                         0x1458,0x8ee,0x1458,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined1 *)&DAT_1628_2686,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x3a,
                         (uint *)&UINT_1628_1620,1,0x5e4,0x1458,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined1 *)&DAT_1628_2686,(uint *)&UINT_1628_1620,1,
                         (char *)s__DOMAIN_error_1628_243a + 0xc,(uint *)&UINT_1628_1620,1,0xeefa,
                         (uint *)&UINT_1628_15d8,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined1 *)&DAT_1628_2686,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_2696,(uint *)&UINT_1628_1620,1,0x7de,0x1458,param_1
                        );
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_34d2;
  }
  if (param_4 == 0) {
LAB_15e0_35be:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_2706,(uint *)&UINT_1628_1620,1,0x30,0x80a,
                         0x1460,0x82a,0x1460,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2706,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x2a,
                         (uint *)&UINT_1628_1620,1,0x64c,0x1460,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_35be;
  }
  if (param_4 == 0) {
LAB_15e0_3650:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined4 *)&DAT_1628_26a6,(uint *)&UINT_1628_1620,1,0x1c,0x1f0,
                         0x1460,0x208,0x1460,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined4 *)&DAT_1628_26a6,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6111__MATH___floating_point_err_1628_23c3 + 0x33,
                         (uint *)&UINT_1628_1620,1,0,0x1460,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined4 *)&DAT_1628_26a6,(uint *)&UINT_1628_1620,1,0x26b6,
                         (uint *)&UINT_1628_1620,1,0xf8,0x1460,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3650;
  }
  if (param_4 == 0) {
LAB_15e0_370f:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,0x26c6,(uint *)&UINT_1628_1620,1,0x20,0x404,0x1460,0x424,0x1460,
                         param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x26c6,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6100__MATH___floating_point_err_1628_23fc + 10,
                         (uint *)&UINT_1628_1620,1,0x214,0x1460,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x26c6,(uint *)&UINT_1628_1620,1,0x26d6,(uint *)&UINT_1628_1620,1,
                         0x30c,0x1460,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_370f;
  }
  if (param_4 == 0) {
LAB_15e0_37cd:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined4 *)&DAT_1628_26e6,(uint *)&UINT_1628_1620,1,0x20,0x620,
                         0x1460,0x640,0x1460,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined4 *)&DAT_1628_26e6,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x1a,
                         (uint *)&UINT_1628_1620,1,0x430,0x1460,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined4 *)&DAT_1628_26e6,(uint *)&UINT_1628_1620,1,
                         (undefined4 *)&DAT_1628_26f6,(uint *)&UINT_1628_1620,1,0x528,0x1460,param_1
                        );
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_37cd;
  }
  if (param_4 == 0) {
LAB_15e0_388b:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,0x2716,(uint *)&UINT_1628_1620,1,0x20,0x286,0x1468,0x2a6,0x1468,
                         param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x2716,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6111__MATH___floating_point_err_1628_23c3 + 0x23,
                         (uint *)&UINT_1628_1620,1,0,0x1468,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x2716,(uint *)&UINT_1628_1620,1,(undefined1 *)&DAT_1628_2726,
                         (uint *)&UINT_1628_1620,1,0x18e,0x1468,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_388b;
  }
  if (param_4 == 0) {
LAB_15e0_3949:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,0x2736,(uint *)&UINT_1628_1620,1,0x24,0x506,0x1468,0x52a,0x1468,
                         param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x2736,(uint *)&UINT_1628_1620,1,
                         (char *)s_M6111__MATH___floating_point_err_1628_23c3 + 0x13,
                         (uint *)&UINT_1628_1620,1,0x2b2,0x1468,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x2736,(uint *)&UINT_1628_1620,1,(undefined2 *)&DAT_1628_2746,
                         (uint *)&UINT_1628_1620,1,0x40e,0x1468,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3949;
  }
  if (param_4 == 0) {
LAB_15e0_3a07:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_2756,(uint *)&UINT_1628_1620,1,0x34,0x254,
                         0x1470,0x290,0x1470,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2756,(uint *)&UINT_1628_1620,1,0x2066,
                         (uint *)&UINT_1628_1620,1,0,0x1470,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2756,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_2766,(uint *)&UINT_1628_1620,1,0x16a,0x1470,param_1
                        );
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3a07;
  }
  if (param_4 == 0) {
LAB_15e0_3ac5:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_2776,(uint *)&UINT_1628_1620,1,0x38,0x128,
                         0x1478,0x136,0x1478,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2776,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6000___stack_overflow_1628_20a3 + 0x13,(uint *)&UINT_1628_1620,1
                         ,0,0x1478,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2776,(uint *)&UINT_1628_1620,1,
                         (undefined4 *)&DAT_1628_2786,(uint *)&UINT_1628_1620,1,0x94,0x1478,param_1)
      ;
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3ac5;
  }
  if (param_4 == 0) {
LAB_15e0_3b83:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_2796,(uint *)&UINT_1628_1620,1,0x20,0x278,
                         0x1478,0x298,0x1478,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2796,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6009___not_enough_space_for_env_1628_20e0 + 6,
                         (uint *)&UINT_1628_1620,1,0x150,0x1478,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2796,(uint *)&UINT_1628_1620,1,
                         (undefined4 *)&DAT_1628_27a6,(uint *)&UINT_1628_1620,1,0x1e4,0x1478,param_1
                        );
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3b83;
  }
  if (param_4 == 0) {
LAB_15e0_3c41:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_27b6,(uint *)&UINT_1628_1620,1,0x24,0x5c4,
                         0x1478,0x5d2,0x1478,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_27b6,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6009___not_enough_space_for_env_1628_20e0 + 0x16,
                         (uint *)&UINT_1628_1620,1,0x2a4,0x1478,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_27b6,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6009___not_enough_space_for_env_1628_20e0 + 0x26,
                         (uint *)&UINT_1628_1620,1,0x25ae,(uint *)&UINT_1628_15e0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_27b6,(uint *)&UINT_1628_1620,1,
                         (undefined2 *)&DAT_1628_27c6,(uint *)&UINT_1628_1620,1,0x4cc,0x1478,param_1
                        );
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_27b6,(uint *)&UINT_1628_1620,1,
                         (char *)s__TLOSS_error_1628_248f + 7,(uint *)&UINT_1628_1620,1,0x3b8,0x1478
                         ,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3c41;
  }
  if (param_4 == 0) {
LAB_15e0_3d5b:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,0x27d6,(uint *)&UINT_1628_1620,1,0x20,0x8e2,0x1478,0x8f0,0x1478,
                         param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x27d6,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6018___unexpected_heap_error_1628_210e + 8,
                         (uint *)&UINT_1628_1620,1,0x5de,0x1478,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x27d6,(uint *)&UINT_1628_1620,1,(undefined4 *)&DAT_1628_27e6,
                         (uint *)&UINT_1628_1620,1,0x7ea,0x1478,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x27d6,(uint *)&UINT_1628_1620,1,(undefined2 *)&DAT_1628_24a6,
                         (uint *)&UINT_1628_1620,1,0x6e4,0x1478,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x27d6,(uint *)&UINT_1628_1620,1,
                         (char *)s_R6018___unexpected_heap_error_1628_210e + 0x18,
                         (uint *)&UINT_1628_1620,1,0x2c62,(uint *)&UINT_1628_15e0,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3d5b;
  }
  if (param_4 == 0) {
LAB_15e0_3e75:
    if (param_3 == (undefined *)0x0) {
      lVar1 = 0;
    }
    else {
      lVar1 = (*(code *)(undefined *)param_3)
                        (unaff_CS,(undefined2 *)&DAT_1628_2ad6,(uint *)&UINT_1628_1620,3,0x134,
                         0x3f4c,(uint *)&UINT_1628_1600,0x4014,(uint *)&UINT_1628_1600,param_1);
    }
    if (lVar1 != 0) {
      return lVar1;
    }
    if (param_2 != (undefined *)0x0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2ad6,(uint *)&UINT_1628_1620,3,0x2026,
                         (uint *)&UINT_1628_1620,3,0x4fec,(uint *)&UINT_1628_1600,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2ad6,(uint *)&UINT_1628_1620,3,
                         (undefined2 *)&DAT_1628_2ac6,(uint *)&UINT_1628_1620,3,0x414e,
                         (uint *)&UINT_1628_1600,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,(undefined2 *)&DAT_1628_2ad6,(uint *)&UINT_1628_1620,3,0x2816,
                         (uint *)&UINT_1628_1620,3,0xf430,(uint *)&UINT_1628_1600,param_1);
      if (lVar1 != 0) {
        return lVar1;
      }
    }
  }
  else {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 != 0) goto LAB_15e0_3e75;
  }
  if (param_4 != 0) {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 == 0) goto LAB_15e0_3fd4;
  }
  if (param_3 == (undefined *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (*(code *)(undefined *)param_3)
                      (unaff_CS,0x2ab6,(uint *)&UINT_1628_1620,1,0x1030,0xe3c4,
                       (uint *)&UINT_1628_1600,0xe404,(uint *)&UINT_1628_1600,param_1);
  }
  if (lVar1 != 0) {
    return lVar1;
  }
  if (param_2 != (undefined *)0x0) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,0x2ab6,(uint *)&UINT_1628_1620,1,0x2aa6,(uint *)&UINT_1628_1620,1,
                       0xe4fe,(uint *)&UINT_1628_1600,param_1);
    if (lVar1 != 0) {
      return lVar1;
    }
  }
LAB_15e0_3fd4:
  if (param_4 != 0) {
    unaff_CS = (uint *)&UINT_1628_1580;
    lVar1 = FUN_1580_0000();
    if (lVar1 == 0) {
      return 0;
    }
  }
  if (param_3 == (undefined *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (*(code *)(undefined *)param_3)
                      (unaff_CS,0x24d6,(uint *)&UINT_1628_1620,1,0x24,0xd990,(uint *)&UINT_1628_15d8
                       ,0xd9a8,(uint *)&UINT_1628_15d8,param_1);
  }
  if ((lVar1 == 0) && (param_2 != (undefined *)0x0)) {
    lVar1 = (*(code *)(undefined *)param_2)
                      (unaff_CS,0x24d6,(uint *)&UINT_1628_1620,1,0x24e6,(uint *)&UINT_1628_1620,1,
                       0xc0aa,(uint *)&UINT_1628_15d8,param_1);
    if (lVar1 == 0) {
      lVar1 = (*(code *)(undefined *)param_2)
                        (unaff_CS,0x24d6,(uint *)&UINT_1628_1620,1,(undefined2 *)&DAT_1628_2636,
                         (uint *)&UINT_1628_1620,1,0xc2ba,(uint *)&UINT_1628_15d8,param_1);
    }
  }
  return lVar1;
}


