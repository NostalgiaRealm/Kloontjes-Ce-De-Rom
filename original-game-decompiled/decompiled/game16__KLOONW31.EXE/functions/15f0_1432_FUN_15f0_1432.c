
/* ==== FUN_15f0_1432 @ 15f0:1432 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_1432(char param_1, int param_2, int * param_3)
 * body: 15f0:1432-15f0:1464;15f0:148e-15f0:14a6;15f0:14bc-15f0:14de;15f0:14e0-15f0:1542;15f0:1544-15f0:1558;15f0:155a-15f0:156a;15f0:156c-15f0:15d0;15f0:15d2-15f0:1633
 */

uint __stdcall16far FUN_15f0_1432(char param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 extraout_AH;
  int iVar4;
  uint in_BX;
  undefined2 unaff_SS;
  undefined1 uVar5;
  undefined1 uVar6;
  byte local_a [4];
  undefined4 local_6;
  
  local_a[0] = 4;
  local_a[1] = 0;
  local_a[2] = 0;
  local_a[3] = 0;
  local_6 = 0;
  uVar5 = (undefined1)unaff_SS;
  uVar6 = (undefined1)((uint)unaff_SS >> 8);
  uVar3 = in_BX;
  if (param_2 < 0x17c) {
    if (0x179 < param_2) {
      FUN_15f0_0bd8((int)local_a,unaff_SS,param_1,param_3);
      goto LAB_15f0_161a;
    }
    switch(param_2 + -0x165) {
    case 0:
      if (*(int *)0xbcc2 != 1) goto switchD_15f0_1460_caseD_166;
      FUN_15f0_12d2((undefined4 *)CONCAT13(uVar6,CONCAT12(uVar5,local_a)),param_3);
      break;
    default:
      goto switchD_15f0_1460_caseD_166;
    case 9:
    case 10:
      FUN_15f0_06a2('\0',param_1,param_3);
      break;
    case 0xc:
      FUN_15f0_0920(param_1,(undefined4 *)param_3);
      break;
    case 0xd:
    case 0xf:
      FUN_15f0_09ae((undefined4 *)param_3);
      break;
    case 0xe:
      FUN_15f0_0a3a((undefined4 *)param_3);
      break;
    case 0x10:
      uVar1 = FUN_15f0_0aba(param_1,param_3);
      iVar2 = (int)(char)uVar1;
      iVar4 = iVar2 >> 0xf;
LAB_15f0_1529:
      local_6 = CONCAT22(iVar4,iVar2);
      break;
    case 0x11:
    case 0x13:
      FUN_15f0_0b74((undefined4 *)CONCAT13(uVar6,CONCAT12(uVar5,local_a)),(undefined4 *)param_3);
    }
    goto LAB_15f0_161a;
  }
  if (param_2 == 0x1e4) {
    FUN_15f0_1278((undefined4 *)CONCAT22(unaff_SS,local_a));
    goto LAB_15f0_161a;
  }
  uVar3 = param_2;
  if (0x1e4 < param_2) {
switchD_15f0_1460_caseD_166:
    return uVar3 & 0xff00;
  }
  uVar3 = in_BX;
  switch(param_2 + -0x17c) {
  case 0:
    FUN_15f0_0c84((undefined4 *)CONCAT13(uVar6,CONCAT12(uVar5,local_a)),param_3);
    break;
  case 1:
  case 3:
    FUN_15f0_0cea(param_1,param_3);
    break;
  default:
    goto switchD_15f0_1460_caseD_166;
  case 4:
    uVar1 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_3;
    iVar2 = *(int *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10);
    goto LAB_15f0_1529;
  case 5:
    uVar3 = FUN_15f0_0d18((ulong *)CONCAT13(uVar6,CONCAT12(uVar5,&local_6)),param_1,param_3);
    if ((char)uVar3 == '\0') {
      local_6 = 0;
    }
    break;
  case 6:
    FUN_15f0_0d18((ulong *)CONCAT13(uVar6,CONCAT12(uVar5,&local_6)),param_1,param_3);
    break;
  case 7:
    if (param_1 == '\0') {
      FUN_15f0_1124((int *)param_3,(int)((ulong)param_3 >> 0x10));
    }
    break;
  case 8:
    if (*(int *)0xbcc2 != 1) goto switchD_15f0_1460_caseD_166;
    uVar5 = 0xff;
    uVar6 = 0xff;
    goto LAB_15f0_15ea;
  case 9:
    if (*(int *)0xbcc2 != 1) goto switchD_15f0_1460_caseD_166;
    uVar5 = 1;
    uVar6 = 0;
LAB_15f0_15ea:
    FUN_15f0_115c((long *)CONCAT22(unaff_SS,local_a),CONCAT11(uVar6,uVar5),param_1,param_3);
  }
LAB_15f0_161a:
  FUN_1068_033c(local_a,unaff_SS);
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,local_a));
  return CONCAT11(extraout_AH,1);
}


