
/* ==== FUN_15f0_5e32 @ 15f0:5e32 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_5e32(char param_1, int param_2, long * param_3)
 * body: 15f0:5e32-15f0:5e61;15f0:5e8e-15f0:5ea6;15f0:5ebc-15f0:5ede;15f0:5ee0-15f0:5f2a;15f0:5f2c-15f0:5f3c;15f0:5f3e-15f0:5f58;15f0:5f5a-15f0:5f7c;15f0:5f7e-15f0:5f8e;15f0:5f90-15f0:5fa0;15f0:5fa2-15f0:5fb2;15f0:5fb4-15f0:5fc4;15f0:5fc6-15f0:6006;15f0:6008-15f0:605a;15f0:605c-15f0:60b5
 */

uint __stdcall16far FUN_15f0_5e32(char param_1,int param_2,long *param_3)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 extraout_AH;
  uint uVar4;
  undefined1 extraout_AH_00;
  int iVar5;
  uint in_BX;
  undefined2 unaff_SS;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte local_a [4];
  undefined4 local_6;
  
  local_a[0] = 4;
  local_a[1] = 0;
  local_a[2] = 0;
  local_a[3] = 0;
  local_6 = 0;
  uVar6 = (undefined1)unaff_SS;
  uVar8 = (undefined1)((uint)unaff_SS >> 8);
  if (param_2 == 0x17b) {
    FUN_15f0_54a0((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),(int *)param_3);
    goto LAB_15f0_609c;
  }
  uVar4 = in_BX;
  if (0x17b < param_2) {
    if (param_2 == 0x1e4) {
      FUN_15f0_5c62((undefined4 *)CONCAT22(unaff_SS,local_a));
      goto LAB_15f0_609c;
    }
    uVar4 = param_2;
    if (0x1e4 < param_2) goto switchD_15f0_5e5d_caseD_166;
    uVar4 = param_2 - 0x17cU;
    switch(param_2 - 0x17cU) {
    case 0:
      FUN_15f0_5604((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),(int *)param_3);
      break;
    case 1:
      FUN_15f0_566a(param_3);
      break;
    case 2:
      uVar4 = FUN_15f0_5036('\0',param_1,param_3);
      goto LAB_15f0_5f50;
    case 3:
      FUN_15f0_5036('\x01',param_1,param_3);
      break;
    case 4:
      uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar5 = (int)*param_3;
      iVar2 = *(int *)(iVar5 + 8);
      iVar5 = *(int *)(iVar5 + 10);
      goto LAB_15f0_5f17;
    case 5:
      uVar4 = FUN_15f0_573a((ulong *)CONCAT13(uVar8,CONCAT12(uVar6,&local_6)),param_1,(int *)param_3
                           );
      if ((char)uVar4 == '\0') {
        local_a[0] = 2;
        local_a[1] = 0;
        local_a[2] = 0;
        local_a[3] = 0;
        local_6 = 0;
        break;
      }
      goto LAB_15f0_601e;
    case 6:
      FUN_15f0_573a((ulong *)CONCAT13(uVar8,CONCAT12(uVar6,&local_6)),param_1,(int *)param_3);
LAB_15f0_601e:
      local_6 = local_6 + 1;
      break;
    case 7:
      if (param_1 == '\0') {
        FUN_15f0_5b40((int *)(long *)param_3,(int)((ulong)param_3 >> 0x10));
      }
      break;
    case 8:
      uVar4 = in_BX;
      if (*(int *)0xbcc2 != 1) goto switchD_15f0_5e5d_caseD_166;
      uVar7 = 0xff;
      uVar9 = 0xff;
      goto LAB_15f0_6070;
    case 9:
      uVar4 = in_BX;
      if (*(int *)0xbcc2 != 1) goto switchD_15f0_5e5d_caseD_166;
      uVar7 = 1;
      uVar9 = 0;
LAB_15f0_6070:
      FUN_15f0_5b78((long *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),CONCAT11(uVar9,uVar7),
                    (int *)param_3);
      break;
    default:
      goto switchD_15f0_5e5d_caseD_166;
    }
    goto LAB_15f0_609c;
  }
  switch(param_2 + -0x165) {
  case 0:
    if (*(int *)0xbcc2 != 1) goto switchD_15f0_5e5d_caseD_166;
    FUN_15f0_5cbc((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),(int *)param_3);
    break;
  default:
    goto switchD_15f0_5e5d_caseD_166;
  case 0xb:
    FUN_15f0_4d90(param_1,(int *)param_3);
    break;
  case 0xd:
    FUN_15f0_50ec((int *)param_3);
    break;
  case 0xe:
    FUN_15f0_5194((int *)param_3);
    break;
  case 0xf:
    cVar1 = FUN_15f0_522c(param_1,param_3);
    goto LAB_15f0_5f15;
  case 0x10:
    uVar3 = FUN_15f0_529a(param_3);
    cVar1 = (char)uVar3;
LAB_15f0_5f15:
    iVar2 = (int)cVar1;
    iVar5 = iVar2 >> 0xf;
LAB_15f0_5f17:
    local_6 = CONCAT22(iVar5,iVar2);
    break;
  case 0x11:
    FUN_15f0_534e((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),param_3);
    break;
  case 0x12:
    cVar1 = FUN_15f0_5592((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),param_1,
                          (int *)param_3);
    uVar4 = CONCAT11(extraout_AH,cVar1);
LAB_15f0_5f50:
    if ((char)uVar4 == '\0') {
switchD_15f0_5e5d_caseD_166:
      return uVar4 & 0xff00;
    }
    break;
  case 0x13:
    cVar1 = FUN_15f0_5592((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),param_1,
                          (int *)param_3);
    if (cVar1 == '\0') {
      local_a[0] = 2;
      local_a[1] = 0;
      local_a[2] = 0;
      local_a[3] = 0;
    }
    break;
  case 0x14:
    FUN_15f0_53b2((undefined4 *)CONCAT13(uVar8,CONCAT12(uVar6,local_a)),param_3);
    break;
  case 0x15:
    FUN_15f0_5416(CONCAT13(uVar8,CONCAT12(uVar6,local_a)),(int *)param_3);
  }
LAB_15f0_609c:
  FUN_1068_033c(local_a,unaff_SS);
  FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,local_a));
  return CONCAT11(extraout_AH_00,1);
}


