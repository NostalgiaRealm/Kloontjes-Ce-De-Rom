
/* ==== FUN_15f0_2cda @ 15f0:2cda ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_2cda(int param_1, int * param_2)
 * body: 15f0:2cda-15f0:2d20;15f0:2d22-15f0:2d36;15f0:2d38-15f0:2d66;15f0:2d68-15f0:2d78;15f0:2d7a-15f0:2d86;15f0:2d88-15f0:2d98;15f0:2d9a-15f0:2dae;15f0:2db0-15f0:2dba;15f0:2dbc-15f0:2dc6;15f0:2dc8-15f0:2dd2;15f0:2dd4-15f0:2dde
 */

undefined2 __stdcall16far FUN_15f0_2cda(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined1 extraout_AH_05;
  undefined1 extraout_AH_06;
  undefined1 extraout_AH_07;
  undefined1 extraout_AH_08;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0x180) {
    iVar4 = 4;
    uVar3 = 4;
  }
  else {
    if (param_1 < 0x181) {
      if (0x174 < param_1) {
        if (param_1 == 0x178) {
          FUN_15f0_2b2e((int *)0x744,0x41628,param_2);
          uVar2 = extraout_AH_01;
        }
        else if (param_1 == 0x179) {
          FUN_15f0_2c80(0x16280744,4);
          uVar2 = extraout_AH_02;
        }
        else {
          if (param_1 != 0x17f) goto LAB_15f0_2d02;
          FUN_15f0_2bb4((int *)0x744,0x41628,(undefined4 *)param_2);
          uVar2 = extraout_AH_03;
        }
        goto LAB_15f0_2dd9;
      }
      if (param_1 < 0x171) {
        if (param_1 == 0xf2) {
          FUN_15f0_2680(param_2);
          uVar2 = extraout_AH;
          goto LAB_15f0_2dd9;
        }
        if ((param_1 + -0xf2 < 0x7c) || (1 < param_1 + -0x16e)) goto LAB_15f0_2d02;
      }
    }
    else {
      if (param_1 == 0x18a) {
        FUN_15f0_2750(param_2);
        uVar2 = extraout_AH_05;
        goto LAB_15f0_2dd9;
      }
      if (0x18a < param_1) {
        if (param_1 == 0x18b) {
          FUN_15f0_280e(param_2);
          uVar2 = extraout_AH_06;
        }
        else if (param_1 == 0x18d) {
          FUN_15f0_28cc(param_2);
          uVar2 = extraout_AH_07;
        }
        else {
          if (param_1 != 0x1e4) goto LAB_15f0_2d02;
          FUN_15f0_29da();
          uVar2 = extraout_AH_08;
        }
        goto LAB_15f0_2dd9;
      }
      if (param_1 != 0x183) {
        if (param_1 != 0x189) {
LAB_15f0_2d02:
          uVar1 = FUN_15f0_1432('\0',param_1,param_2);
          return uVar1;
        }
        FUN_15f0_26e8(param_2);
        uVar2 = extraout_AH_04;
        goto LAB_15f0_2dd9;
      }
    }
    iVar4 = 2;
    uVar3 = 0;
  }
  FUN_1078_00bc((ulong)uVar3,iVar4);
  uVar2 = extraout_AH_00;
LAB_15f0_2dd9:
  return CONCAT11(uVar2,1);
}


