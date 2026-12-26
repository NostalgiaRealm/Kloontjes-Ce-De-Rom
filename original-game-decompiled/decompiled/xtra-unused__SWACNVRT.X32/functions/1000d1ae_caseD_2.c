
/* ==== switchD_1000d17c::caseD_2 @ 1000d1ae ==== 
 * signature: undefined __stdcall caseD_2(void)
 * body: 1000d1ae-1000d1b4
 */

void switchD_1000d17c::caseD_2(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uStack00000010;
  undefined4 *puStack00000014;
  int in_stack_00000020;
  undefined4 *in_stack_00000024;
  
  *(undefined4 *)(in_stack_00000020 + 0x90) = 1;
  switch(DAT_10056ad4) {
  case 0:
    iVar7 = 0;
    break;
  case 1:
    iVar7 = (int)*(short *)(&DAT_100851e8 + DAT_100851f4 * 2);
    if (DAT_100851f4 < 3) {
      DAT_100851f4 = DAT_100851f4 + 1;
    }
    else {
      DAT_100851f4 = 0;
    }
    break;
  case 2:
    iVar7 = 2;
    break;
  case 3:
    iVar7 = (int)*(short *)(&DAT_100851f0 + DAT_100851f4 * 2);
    if (DAT_100851f4 == 0) {
      DAT_100851f4 = 1;
    }
    else {
      DAT_100851f4 = 0;
    }
    break;
  case 4:
    iVar7 = thunk_FUN_1000cff0(*in_stack_00000024,0);
    puVar4 = (undefined4 *)&DAT_1002f330;
    puVar5 = in_stack_00000024;
    do {
      puVar2 = (undefined4 *)*puVar5;
      puVar5 = puVar5 + 1;
      puVar3 = puVar4 + 0x240;
      thunk_FUN_1000d060(puVar2,puVar4,0x240,0x180);
      puVar4 = puVar3;
    } while (puVar3 < &DAT_10030530);
    break;
  case 5:
    iVar7 = thunk_FUN_1000cff0(*in_stack_00000024,2);
    puVar4 = (undefined4 *)&DAT_1002f330;
    puVar5 = in_stack_00000024;
    do {
      puVar2 = (undefined4 *)*puVar5;
      puVar5 = puVar5 + 1;
      puVar3 = puVar4 + 0x240;
      thunk_FUN_1000d060(puVar2,puVar4,0x240,0x180);
      puVar4 = puVar3;
    } while (puVar3 < &DAT_10030530);
    break;
  default:
    iVar7 = 0;
  }
  uStack00000010 = (uint)(DAT_10056acc != 0);
  puStack00000014 = (undefined4 *)(in_stack_00000020 + 0xe94);
  puVar4 = (undefined4 *)&DAT_10030538;
  piVar6 = (int *)(in_stack_00000020 + 500);
  do {
    piVar1 = piVar6 + 5;
    *piVar6 = iVar7;
    piVar6[1] = uStack00000010;
    piVar6[0x125] = 0;
    piVar6[0x128] = 0;
    piVar6 = piVar6 + 0x194;
    thunk_FUN_1000ccc0(iVar7,uStack00000010,(int)piVar1);
    thunk_FUN_10014650(puVar4,puStack00000014,0x240);
    puStack00000014 = puStack00000014 + 0x240;
    *in_stack_00000024 = puVar4;
    puVar4 = puVar4 + 0x240;
    in_stack_00000024 = in_stack_00000024 + 1;
  } while (puVar4 < &DAT_10031738);
  return;
}


