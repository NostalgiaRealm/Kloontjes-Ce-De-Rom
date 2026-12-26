
/* ==== FUN_1000d160 @ 1000d160 ==== 
 * signature: undefined __stdcall FUN_1000d160(int param_1, int param_2, undefined4 * param_3)
 * body: 1000d160-1000d182
 */

void FUN_1000d160(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uStack_8;
  undefined4 *puStack_4;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    switch(DAT_10056ad0) {
    default:
      goto switchD_1000d17c_caseD_0;
    case 1:
      uVar4 = 2;
      break;
    case 2:
      uVar4 = 1;
      break;
    case 3:
      uVar4 = 3;
      break;
    case 0xffffffff:
      bVar3 = thunk_FUN_1000cda0((float *)&DAT_10030538,(float *)&DAT_10030e38,0x240);
      uVar4 = (CONCAT31(extraout_var,bVar3) == 0) - 1 & 2;
    }
  }
  else {
switchD_1000d17c_caseD_0:
    uVar4 = 0;
  }
  *(uint *)(param_2 + 0x90) = uVar4;
  switch(DAT_10056ad4) {
  case 0:
    iVar9 = 0;
    break;
  case 1:
    iVar9 = (int)*(short *)(&DAT_100851e8 + DAT_100851f4 * 2);
    if (DAT_100851f4 < 3) {
      DAT_100851f4 = DAT_100851f4 + 1;
    }
    else {
      DAT_100851f4 = 0;
    }
    break;
  case 2:
    iVar9 = 2;
    break;
  case 3:
    iVar9 = (int)*(short *)(&DAT_100851f0 + DAT_100851f4 * 2);
    if (DAT_100851f4 == 0) {
      DAT_100851f4 = 1;
    }
    else {
      DAT_100851f4 = 0;
    }
    break;
  case 4:
    iVar9 = thunk_FUN_1000cff0(*param_3,0);
    puVar6 = (undefined4 *)&DAT_1002f330;
    puVar7 = param_3;
    do {
      puVar2 = (undefined4 *)*puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar6 + 0x240;
      thunk_FUN_1000d060(puVar2,puVar6,0x240,0x180);
      puVar6 = puVar5;
    } while (puVar5 < &DAT_10030530);
    break;
  case 5:
    iVar9 = thunk_FUN_1000cff0(*param_3,2);
    puVar6 = (undefined4 *)&DAT_1002f330;
    puVar7 = param_3;
    do {
      puVar2 = (undefined4 *)*puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar6 + 0x240;
      thunk_FUN_1000d060(puVar2,puVar6,0x240,0x180);
      puVar6 = puVar5;
    } while (puVar5 < &DAT_10030530);
    break;
  default:
    iVar9 = 0;
  }
  uStack_8 = (uint)(DAT_10056acc != 0);
  puStack_4 = (undefined4 *)(param_2 + 0xe94);
  puVar6 = (undefined4 *)&DAT_10030538;
  piVar8 = (int *)(param_2 + 500);
  do {
    piVar1 = piVar8 + 5;
    *piVar8 = iVar9;
    piVar8[1] = uStack_8;
    piVar8[0x125] = 0;
    piVar8[0x128] = 0;
    piVar8 = piVar8 + 0x194;
    thunk_FUN_1000ccc0(iVar9,uStack_8,(int)piVar1);
    thunk_FUN_10014650(puVar6,puStack_4,0x240);
    puStack_4 = puStack_4 + 0x240;
    *param_3 = puVar6;
    puVar6 = puVar6 + 0x240;
    param_3 = param_3 + 1;
  } while (puVar6 < &DAT_10031738);
  return;
}


