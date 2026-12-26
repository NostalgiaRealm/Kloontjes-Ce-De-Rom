
/* ==== FUN_00472720 @ 00472720 ==== 
 * signature: uint __stdcall FUN_00472720(int * param_1, uint * param_2)
 * body: 00472720-004728d8
 */

uint FUN_00472720(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  int *piVar6;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined4 unaff_EBP;
  undefined4 local_10;
  undefined2 local_c;
  short asStack_a [2];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  uVar5 = FUN_00472520(param_1,&local_5);
  if ((short)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = local_5 & 0xff;
  if (uVar5 < 0x66) {
    if (uVar5 == 0x65) {
      sVar3 = FUN_00481153(param_1,param_2);
      return CONCAT22(extraout_var_04,sVar3);
    }
    if (uVar5 == 1) {
      sVar3 = FUN_00472609(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var,sVar3);
    }
    else if (uVar5 == 2) {
      param_2[1] = 0;
      sVar3 = 0;
      piVar6 = (int *)0x0;
    }
    else if (uVar5 == 4) {
      sVar3 = FUN_0047255f(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var_00,sVar3);
    }
    else if (uVar5 == 5) {
      sVar3 = FUN_00472609(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var_01,sVar3);
    }
    else if (uVar5 == 6) {
      sVar3 = FUN_0047268e(param_1,param_2 + 1);
      piVar6 = (int *)CONCAT22(extraout_var_02,sVar3);
      if (param_2[1] == 0) {
        local_5 = 2;
      }
    }
    else if (uVar5 == 8) {
      sVar3 = FUN_00472534(param_1,asStack_a);
      sVar2 = FUN_00481e1a(asStack_a[0]);
      piVar6 = (int *)(int)sVar2;
      param_2[1] = (uint)piVar6;
    }
    else {
      if (uVar5 != 9) goto switchD_0047278d_default;
      sVar3 = FUN_004725cd(param_1,(double *)&local_10);
      if (sVar3 != 0) {
        return CONCAT22(extraout_var_03,sVar3);
      }
      piVar6 = (int *)FUN_00502f4f(8,1);
      if (DAT_0052b3c4 != 0) {
        return CONCAT22((short)((uint)piVar6 >> 0x10),DAT_0052b3c4);
      }
      puVar1 = (undefined4 *)*piVar6;
      puVar1[1] = CONCAT22(asStack_a[0],local_c);
      *puVar1 = local_10;
      param_2[1] = (uint)piVar6;
      sVar3 = 0;
    }
    if (sVar3 == 0) {
      piVar6 = (int *)(local_5 & 0xff);
      *param_2 = (uint)piVar6;
    }
    uVar5 = CONCAT22((short)((uint)piVar6 >> 0x10),sVar3);
  }
  else {
    uVar5 = uVar5 - 0x66;
    switch(uVar5) {
    case 0:
      sVar3 = FUN_004813a9(param_1,param_2);
      uVar5 = CONCAT22(extraout_var_05,sVar3);
      break;
    case 1:
    case 2:
    case 3:
    case 4:
      sVar3 = FUN_004782b9(param_1,param_2,(char)local_5);
      uVar5 = CONCAT22(extraout_var_06,sVar3);
      break;
    case 5:
    case 6:
      uVar5 = FUN_0047bec0(param_1,param_2,(char)local_5);
      break;
    case 7:
      uVar4 = FUN_0048d270();
      uVar5 = CONCAT22(extraout_var_07,uVar4);
      break;
    case 8:
      uVar4 = FUN_0048be66();
      uVar5 = CONCAT22(extraout_var_08,uVar4);
      break;
    case 9:
      uVar4 = FUN_00487923();
      uVar5 = CONCAT22(extraout_var_09,uVar4);
      break;
    default:
switchD_0047278d_default:
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),0xffff);
    }
  }
  return uVar5;
}


