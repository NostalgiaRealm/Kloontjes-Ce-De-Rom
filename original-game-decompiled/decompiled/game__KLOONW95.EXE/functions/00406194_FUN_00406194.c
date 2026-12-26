
/* ==== FUN_00406194 @ 00406194 ==== 
 * signature: undefined __stdcall FUN_00406194(int param_1, undefined4 * param_2, short param_3, short param_4, short param_5, char param_6)
 * body: 00406194-0040632c
 */

void FUN_00406194(int param_1,undefined4 *param_2,short param_3,short param_4,short param_5,
                 char param_6)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined *puVar6;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  short local_c;
  short sStack_a;
  undefined4 local_8;
  
  local_10 = param_2[1];
  local_14 = (short)*param_2;
  sStack_12 = (short)((uint)*param_2 >> 0x10);
  if ((param_4 == 0x10) || (param_4 == 0x11)) {
    param_4 = 8;
  }
  FUN_004ddedf(param_4);
  local_c = local_14;
  sStack_a = sStack_12;
  sVar4 = param_3 + -1;
  local_8 = local_10;
  if (param_3 < 2) goto switchD_00406227_caseD_5;
  if (param_6 == '\0') {
    if ((param_1 < 0xc) || (0xe < param_1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      puVar6 = &DAT_0052ceb2;
      goto LAB_0040620c;
    }
  }
  else {
    puVar6 = &DAT_0052ceaa;
LAB_0040620c:
    FUN_004ddf65(puVar6);
  }
  FUN_004de049(sVar4,sVar4);
  switch(param_1) {
  case 2:
  case 0xc:
    FUN_004d6d2b(&local_c);
    break;
  case 3:
  case 0xd:
    FUN_004d82d2(&local_c,0x18,0x18);
    break;
  case 4:
  case 0xe:
    if ((sVar4 == 1) && (param_1 == 4)) {
      FUN_004de049(2,2);
    }
    FUN_004d47e4(&local_c);
    break;
  case 5:
    sVar5 = (short)local_8 - sVar4;
    sVar3 = local_c;
    sVar2 = sVar5;
    goto joined_r0x004062a9;
  case 6:
    sVar3 = (short)local_8 - sVar4;
    sVar5 = local_c;
    sVar2 = (short)local_8 - sVar4;
joined_r0x004062a9:
    if ((local_c < sVar2) && (sVar2 = local_8._2_2_ - sVar4, sStack_a < sVar2)) {
      FUN_004dd8a0(sStack_a,sVar3);
      FUN_004dd6a9(sVar2,sVar5);
    }
    else {
      FUN_004d6d41(&local_c);
    }
  }
switchD_00406227_caseD_5:
  if (0 < param_5) {
    FUN_0043579c(param_5);
    if (0 < sVar4) {
      FUN_004dd04e(&local_14,sVar4,sVar4);
    }
    if (param_1 == 2) {
      FUN_004d6d41(&local_14);
    }
    else if (param_1 == 3) {
      FUN_004d82f0(&local_14,0x10,0x10);
    }
    else if (param_1 == 4) {
      FUN_004d47fa(&local_14);
    }
  }
  FUN_004ddf49();
  return;
}


