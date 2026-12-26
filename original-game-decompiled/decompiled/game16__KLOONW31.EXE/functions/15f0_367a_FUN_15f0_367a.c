
/* ==== FUN_15f0_367a @ 15f0:367a ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_367a(int param_1, int * param_2)
 * body: 15f0:367a-15f0:369a;15f0:36c0-15f0:36e8;15f0:36ea-15f0:36f8;15f0:36fa-15f0:370a;15f0:370c-15f0:3718;15f0:371a-15f0:372a;15f0:372c-15f0:3740;15f0:3742-15f0:374c;15f0:374e-15f0:3758;15f0:375a-15f0:3764
 */

undefined2 __stdcall16far FUN_15f0_367a(int param_1,int *param_2)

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
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0x180) {
    iVar4 = 4;
    uVar3 = 2;
  }
  else {
    if (param_1 < 0x181) {
      switch(param_1) {
      case 0x16e:
      case 0x16f:
      case 0x171:
      case 0x172:
      case 0x173:
      case 0x174:
        goto switchD_15f0_3696_caseD_16e;
      default:
switchD_15f0_3696_caseD_170:
        uVar1 = FUN_15f0_1432('\0',param_1,param_2);
        return uVar1;
      case 0x178:
        FUN_15f0_2b2e((int *)0x74c,0x21628,param_2);
        uVar2 = extraout_AH_00;
        break;
      case 0x179:
        FUN_15f0_2c80(0x1628074c,2);
        uVar2 = extraout_AH_01;
        break;
      case 0x17f:
        FUN_15f0_2bb4((int *)0x74c,0x21628,(undefined4 *)param_2);
        uVar2 = extraout_AH_02;
      }
      goto LAB_15f0_375f;
    }
    if (param_1 != 0x183) {
      if (param_1 == 0x187) {
        FUN_15f0_3450(param_2);
        uVar2 = extraout_AH_03;
      }
      else if (param_1 == 0x18c) {
        FUN_15f0_3396(param_2);
        uVar2 = extraout_AH_04;
      }
      else if (param_1 == 0x18d) {
        FUN_15f0_350e(param_2);
        uVar2 = extraout_AH_05;
      }
      else {
        if (param_1 != 0x1e4) goto switchD_15f0_3696_caseD_170;
        FUN_15f0_361c();
        uVar2 = extraout_AH_06;
      }
      goto LAB_15f0_375f;
    }
switchD_15f0_3696_caseD_16e:
    iVar4 = 2;
    uVar3 = 0;
  }
  FUN_1078_00bc((ulong)uVar3,iVar4);
  uVar2 = extraout_AH;
LAB_15f0_375f:
  return CONCAT11(uVar2,1);
}


