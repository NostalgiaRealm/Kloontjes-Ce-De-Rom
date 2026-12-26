
/* ==== FUN_0041bc45 @ 0041bc45 ==== 
 * signature: undefined __stdcall FUN_0041bc45(int * param_1)
 * body: 0041bc45-0041bf42
 */

void FUN_0041bc45(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined3 extraout_var;
  size_t sVar5;
  undefined4 uVar6;
  undefined3 extraout_var_00;
  int iVar7;
  byte local_10c;
  char local_10b [263];
  
  piVar2 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    FUN_0041b90a(param_1);
    break;
  default:
    goto switchD_0041bc6a_caseD_1;
  case 3:
    FUN_0041b06d(param_1,*(int **)((int)param_1 + 10));
    FUN_0041a8ee(param_1[1],'\0',1);
    break;
  case 4:
    FUN_0041adea(param_1,*(int **)((int)param_1 + 10));
    break;
  case 5:
    FUN_0041ad57(param_1);
    break;
  case 6:
    FUN_0041b368(param_1,piVar2[1]);
    break;
  case 7:
    bVar4 = FUN_004e8e2e(param_1[1]);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      return;
    }
    goto switchD_0041bc6a_caseD_1;
  case 8:
    cVar3 = FUN_00414b16(piVar2);
    if (cVar3 != '\0') {
      return;
    }
    goto switchD_0041bc6a_caseD_1;
  case 10:
    sVar5 = FUN_00415007(piVar2,0x10,&local_10c,0x104);
    if ((sVar5 == 0) && (cVar3 = FUN_00414b16(piVar2), cVar3 == '\0')) {
      FUN_004b8a59(s_kMoaCfFormat_snd_0052762c,&local_10c,0x104);
      if (local_10c == 0xff) {
        sVar5 = _strlen(local_10b);
      }
      else {
        sVar5 = (size_t)local_10c;
      }
      FUN_00415053(piVar2,0x10,&local_10c,sVar5 + 2);
      FUN_004172e1(param_1[1],9);
    }
    FUN_0041fab7(param_1);
    break;
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xd:
    piVar2 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar2 = 0x6564694d;
    *(undefined4 *)(*piVar2 + 4) = 0x736e6420;
    *(undefined4 *)(*piVar2 + 8) = 0x63757074;
    *(undefined4 *)(*piVar2 + 0xc) = 0x736e6448;
    *(undefined4 *)(*piVar2 + 0x10) = 0x736e6453;
    *(undefined4 *)(*piVar2 + 0x14) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x736e6420;
    break;
  case 0x10:
    if ((uint *)piVar2[4] != (uint *)0x0) {
      FUN_00502f5f((uint *)piVar2[4]);
      piVar2[4] = 0;
    }
    if ((uint *)piVar2[6] != (uint *)0x0) {
      FUN_00502f5f((uint *)piVar2[6]);
      piVar2[6] = 0;
    }
    if ((uint *)piVar2[7] != (uint *)0x0) {
      FUN_00502f5f((uint *)piVar2[7]);
      piVar2[7] = 0;
    }
    goto switchD_0041bc6a_caseD_1;
  case 0x11:
    piVar2[1] = 0;
    piVar2[4] = *(int *)((int)param_1 + 0x16);
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    FUN_0041a8ee(param_1[1],'\x01',0);
    break;
  case 0x12:
    FUN_0041bb9c(param_1);
    break;
  case 0x13:
    FUN_0041b3ef(param_1);
    break;
  case 0x14:
    FUN_0041b5bd(param_1);
    break;
  case 0x18:
    piVar1 = (int *)((int)param_1 + 0x1a);
    *piVar1 = 0x40;
    if (((int *)piVar2[4] != (int *)0x0) && (*(int *)piVar2[4] != 0)) {
      iVar7 = FUN_004e8e81(param_1[1]);
      *piVar1 = iVar7 + 0x40;
      return;
    }
    if (((*(byte *)((int)piVar2 + 0xd) & 8) == 0) || (piVar2[5] == 0)) {
      cVar3 = FUN_00414b16(piVar2);
      if (cVar3 != '\0') {
        *piVar1 = 0;
        return;
      }
      iVar7 = FUN_00417862(param_1);
      *piVar1 = iVar7;
      return;
    }
    goto switchD_0041bc6a_caseD_1;
  case 0x21:
    piVar2 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar6 = FUN_0041a94a(param_1[1],piVar2,3);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar6;
    }
    break;
  case 0x22:
    piVar2 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar7 = FUN_0041a9c9(param_1[1],piVar2);
      *(int *)((int)param_1 + 0x1a) = iVar7;
    }
    break;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar7 = FUN_0041abe4(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar7;
    }
    break;
  case 0x30:
    bVar4 = FUN_004e8e2e(param_1[1]);
    if (CONCAT31(extraout_var_00,bVar4) == 0) {
      return;
    }
    if ((uint *)piVar2[6] != (uint *)0x0) {
      FUN_00502f5f((uint *)piVar2[6]);
      piVar2[6] = 0;
    }
    iVar7 = FUN_0041701e(param_1[1]);
    *(byte *)(iVar7 + 0xd) = *(byte *)(iVar7 + 0xd) & 0xf7;
switchD_0041bc6a_caseD_1:
    FUN_00418954(param_1);
  }
  return;
}


