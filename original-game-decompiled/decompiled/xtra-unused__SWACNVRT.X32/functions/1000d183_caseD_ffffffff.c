
/* ==== switchD_1000d17c::caseD_ffffffff @ 1000d183 ==== 
 * signature: undefined __stdcall caseD_ffffffff(void)
 * body: 1000d183-1000d1a6
 */

void switchD_1000d17c::caseD_ffffffff(void)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uStack00000010;
  undefined4 *puStack00000014;
  int in_stack_00000020;
  undefined4 *in_stack_00000024;
  
  bVar3 = thunk_FUN_1000cda0((float *)&DAT_10030538,(float *)&DAT_10030e38,0x240);
  *(uint *)(in_stack_00000020 + 0x90) = (CONCAT31(extraout_var,bVar3) == 0) - 1 & 2;
  switch(DAT_10056ad4) {
  case 0:
    iVar8 = 0;
    break;
  case 1:
    iVar8 = (int)*(short *)(&DAT_100851e8 + DAT_100851f4 * 2);
    if (DAT_100851f4 < 3) {
      DAT_100851f4 = DAT_100851f4 + 1;
    }
    else {
      DAT_100851f4 = 0;
    }
    break;
  case 2:
    iVar8 = 2;
    break;
  case 3:
    iVar8 = (int)*(short *)(&DAT_100851f0 + DAT_100851f4 * 2);
    if (DAT_100851f4 == 0) {
      DAT_100851f4 = 1;
    }
    else {
      DAT_100851f4 = 0;
    }
    break;
  case 4:
    iVar8 = thunk_FUN_1000cff0(*in_stack_00000024,0);
    puVar5 = (undefined4 *)&DAT_1002f330;
    puVar6 = in_stack_00000024;
    do {
      puVar2 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
      puVar4 = puVar5 + 0x240;
      thunk_FUN_1000d060(puVar2,puVar5,0x240,0x180);
      puVar5 = puVar4;
    } while (puVar4 < &DAT_10030530);
    break;
  case 5:
    iVar8 = thunk_FUN_1000cff0(*in_stack_00000024,2);
    puVar5 = (undefined4 *)&DAT_1002f330;
    puVar6 = in_stack_00000024;
    do {
      puVar2 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
      puVar4 = puVar5 + 0x240;
      thunk_FUN_1000d060(puVar2,puVar5,0x240,0x180);
      puVar5 = puVar4;
    } while (puVar4 < &DAT_10030530);
    break;
  default:
    iVar8 = 0;
  }
  uStack00000010 = (uint)(DAT_10056acc != 0);
  puStack00000014 = (undefined4 *)(in_stack_00000020 + 0xe94);
  puVar5 = (undefined4 *)&DAT_10030538;
  piVar7 = (int *)(in_stack_00000020 + 500);
  do {
    piVar1 = piVar7 + 5;
    *piVar7 = iVar8;
    piVar7[1] = uStack00000010;
    piVar7[0x125] = 0;
    piVar7[0x128] = 0;
    piVar7 = piVar7 + 0x194;
    thunk_FUN_1000ccc0(iVar8,uStack00000010,(int)piVar1);
    thunk_FUN_10014650(puVar5,puStack00000014,0x240);
    puStack00000014 = puStack00000014 + 0x240;
    *in_stack_00000024 = puVar5;
    puVar5 = puVar5 + 0x240;
    in_stack_00000024 = in_stack_00000024 + 1;
  } while (puVar5 < &DAT_10031738);
  return;
}


