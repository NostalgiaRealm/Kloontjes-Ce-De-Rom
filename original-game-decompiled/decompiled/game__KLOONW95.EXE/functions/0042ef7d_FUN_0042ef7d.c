
/* ==== FUN_0042ef7d @ 0042ef7d ==== 
 * signature: undefined4 __stdcall FUN_0042ef7d(undefined * param_1, undefined * param_2, short * param_3)
 * body: 0042ef7d-0042f1d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042ef7d(undefined *param_1,undefined *param_2,short *param_3)

{
  POINT Point;
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar7;
  HWND pHVar6;
  undefined4 unaff_EBP;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 local_28;
  undefined *local_24 [3];
  short local_18;
  char local_16;
  undefined1 uStack_15;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined4 uStack_10;
  uint local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  *param_3 = 0;
  if (param_2 == (undefined *)0x0) {
    param_2 = FUN_0042ea30;
  }
  else if ((param_2 != (undefined *)0x0) && ((DAT_005270fc._1_1_ & 2) == 0)) {
    param_2 = (undefined *)(*DAT_0053721c)((short)param_2,(short)DAT_005373f8);
  }
  local_6 = FUN_00457e37(0);
  if (_DAT_005278ec == 0) {
    FUN_0042eeee((int)param_1,0,0);
  }
  local_28 = DAT_005278f8;
  DAT_005278f4 = *(undefined4 *)(**(int **)(param_1 + 0x82) + 0x10);
  DAT_005278f8 = param_1;
  FUN_004dc5bc(local_24);
  FUN_004debdf(param_1);
  FUN_0042ee85(param_1,param_2,param_3);
LAB_0042f01b:
  do {
    FUN_004583fe(0xffff,&local_18);
    if (param_2 != (undefined *)0x0) {
      if ((local_18 != 0) && (*(int **)(param_1 + 0xa0) != (int *)0x0)) {
        FUN_004ed424(*(int **)(param_1 + 0xa0),1);
      }
      uVar3 = 0xffff;
      if ((code *)param_2 == FUN_0042ea30) {
LAB_0042f0cc:
        if (uVar3 == 0xffff) {
          local_38 = CONCAT13(uStack_15,CONCAT12(local_16,local_18));
          uStack_34 = CONCAT22(uStack_12,uStack_14);
          uStack_30 = uStack_10;
          uStack_2c = local_c;
          DAT_005278fc = DAT_005278fc + 1;
          bVar1 = (*(code *)param_2)(param_1,(short)&local_38,(short)param_3);
          uVar3 = (ushort)bVar1;
          DAT_005278fc = DAT_005278fc + -1;
        }
      }
      else {
        if (((local_18 == 1) && ((short)local_c == -1)) && (uStack_10._2_2_ == -6)) {
          local_16 = '\x1b';
          uStack_15 = 0;
          uStack_14 = 0;
          local_18 = 3;
        }
        if (((local_18 != 3) || ((local_c & 0x1000000) != 0)) ||
           ((local_16 != '\r' && ((local_16 != '\x03' && (local_16 != '\x1b'))))))
        goto LAB_0042f0cc;
        iVar4 = FUN_0043edc0((HWND)0x0);
        uVar3 = (-(ushort)(iVar4 == 0) & 0xfffe) + 1;
        if (uVar3 == 0xffff) {
          if (*(short *)(param_1 + 0xa6) != 0) {
            uVar5 = FUN_0042ea30(param_1,&local_18,param_3);
            uVar3 = (-(ushort)((char)uVar5 == '\0') & 0xfffe) + 1;
          }
          goto LAB_0042f0cc;
        }
      }
      if (uVar3 != 0) goto LAB_0042f136;
    }
    if (local_18 == 1) {
      Point.y._0_2_ = uStack_10._2_2_;
      Point.x = (int)(short)local_c;
      Point.y._2_2_ = uStack_10._2_2_ >> 0xf;
      pHVar6 = WindowFromPoint(Point);
      iVar4 = FUN_0043edc0(pHVar6);
      if (iVar4 != 0) goto LAB_0042f01b;
    }
    else {
      if (local_18 == 2) goto LAB_0042f01b;
      if ((local_18 != 5) && (local_18 == 6)) {
        if (param_1 == (undefined *)CONCAT22(uStack_14,CONCAT11(uStack_15,local_16))) {
          FUN_004fde06(param_1);
          FUN_0042f7c8((int)param_1,*(int **)(param_1 + 0x18));
          FUN_004fe03b((int)param_1);
        }
        goto LAB_0042f01b;
      }
    }
    bVar2 = FUN_0042ed90(&local_18,param_1,param_3);
    if ((short)CONCAT31(extraout_var,bVar2) != 0) {
LAB_0042f136:
      DAT_005278f8 = (undefined *)local_28;
      FUN_004debdf(local_24[0]);
      DAT_005278f4 = 0;
      FUN_0042eeee((int)param_1,1,0);
      FUN_00457e37(local_6);
      uVar7 = extraout_var_00;
      if ((((param_2 != (undefined *)0x0) && ((code *)param_2 != FUN_0042ea30)) &&
          (param_2 != (undefined *)0x0)) && ((DAT_005270fc._1_1_ & 2) == 0)) {
        (*DAT_005373f4)((short)param_2);
        uVar7 = extraout_var_01;
      }
      return CONCAT22(uVar7,1);
    }
  } while( true );
}


