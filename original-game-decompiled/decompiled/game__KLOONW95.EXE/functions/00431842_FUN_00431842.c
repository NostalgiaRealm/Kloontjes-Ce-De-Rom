
/* ==== FUN_00431842 @ 00431842 ==== 
 * signature: undefined __stdcall FUN_00431842(int * param_1)
 * body: 00431842-00431a53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00431842(int *param_1)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 unaff_EBP;
  undefined4 local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  local_c = FUN_004161a3(0);
  piVar1 = param_1 + 3;
  if (*piVar1 == 0) goto LAB_0043195b;
  piVar2 = param_1 + 6;
  sVar3 = (short)*piVar2;
  if ((sVar3 == 0x12) || (sVar3 == 5)) goto LAB_0043195b;
  bVar5 = false;
  switch(*(undefined1 *)(*piVar1 + 0xe)) {
  case 0:
  case 8:
  case 10:
    break;
  case 1:
    if (sVar3 != 0xc) goto joined_r0x0043189b;
  case 2:
  case 3:
  case 5:
  case 7:
  case 9:
  case 0xc:
  case 0xf:
switchD_00431891_caseD_2:
    bVar5 = true;
    break;
  default:
joined_r0x0043189b:
    if ((sVar3 == 0) || (sVar3 == 1)) goto switchD_00431891_caseD_2;
  }
  if (bVar5) {
    DAT_0052e600 = 0;
    local_c = *(undefined4 *)(*param_1 + 4);
    uVar7 = FUN_0041f7c6(local_c,&local_6);
    if ((char)uVar7 != '\0') goto LAB_0043195b;
    cVar6 = FUN_004150d3((int *)*piVar1);
    if ((cVar6 == '\0') && (DAT_0052e600 != 0x1f6)) {
      DAT_0052e61a = 1;
      _DAT_0052e614 = DAT_0052e600;
    }
    if ((short)*piVar2 == 0) {
      if (DAT_0052e600 != 0x1f6) {
        return;
      }
      if ((*(short *)(DAT_0052d490 + 0x6e) == 2) && (*(char *)(*piVar1 + 0xe) != '\x02')) {
        FUN_00431809((int)param_1);
      }
    }
    if (DAT_0052e600 != 0x1f6) {
      return;
    }
    DAT_0052e600 = 0;
    if ((short)*piVar2 != 0xc) {
      DAT_0052e600 = 0;
      return;
    }
  }
  else {
LAB_0043195b:
    if ((((short)param_1[6] == 0) && (iVar4 = *piVar1, iVar4 != 0)) &&
       ((*(ushort *)(iVar4 + 0xc) & 0x800) != 0)) {
      *(ushort *)(iVar4 + 0xc) = *(ushort *)(iVar4 + 0xc) & 0xbfff;
    }
  }
  piVar2 = param_1 + 5;
  switch(*piVar2) {
  case 1:
    FUN_00401c03(param_1);
    break;
  case 2:
  case 3:
  case 4:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_00406513(param_1);
    break;
  case 5:
  case 6:
    FUN_00406565(param_1);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_00407a66(param_1);
    break;
  case 0xb:
    FUN_00406571(param_1);
    break;
  case 0x10:
    if (*piVar1 == 0) break;
    switch(*(undefined1 *)(*piVar1 + 0xe)) {
    case 1:
    case 0xd:
      FUN_00401c03(param_1);
      break;
    case 2:
      FUN_0040493d(param_1);
      break;
    case 3:
      *piVar2 = 7;
      FUN_00407a66(param_1);
      break;
    case 5:
      FUN_00406571(param_1);
      break;
    case 7:
      FUN_004317ef(param_1);
      break;
    case 8:
      FUN_00406496(param_1);
      break;
    case 9:
      FUN_00404763(param_1);
      break;
    case 10:
      FUN_0040269d(param_1);
      break;
    case 0xc:
      *piVar2 = 0x11;
      goto switchD_0043198e_caseD_11;
    case 0xf:
      FUN_00408a5b(param_1);
    }
    break;
  case 0x11:
switchD_0043198e_caseD_11:
    FUN_00406912(param_1);
  }
  if (local_c._2_2_ != 0) {
    FUN_0041f71c(local_c,local_6);
  }
  return;
}


