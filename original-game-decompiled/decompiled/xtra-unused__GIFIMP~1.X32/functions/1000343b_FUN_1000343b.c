
/* ==== FUN_1000343b @ 1000343b ==== 
 * signature: undefined __cdecl FUN_1000343b(int * param_1, int param_2)
 * body: 1000343b-1000370c
 */

void __cdecl FUN_1000343b(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 5;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  piVar6 = param_1 + 0x33;
  puVar1 = (undefined1 *)((int)param_1 + 0xd2);
  param_1[0x12] = param_2;
  *(undefined1 *)piVar6 = 0;
  *puVar1 = 0;
  if (param_2 == 0) {
    piVar6 = param_1 + 0x11;
    iVar4 = param_1[0xb];
    *piVar6 = iVar4;
    if ((iVar4 < 1) || (10 < iVar4)) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      *(int *)(*param_1 + 0x18) = *piVar6;
      *(undefined4 *)(*param_1 + 0x1c) = 10;
      (**(code **)*param_1)(param_1);
    }
    iVar4 = 0;
    if (0 < *piVar6) {
      iVar5 = 0;
      do {
        piVar3 = (int *)(param_1[0x13] + iVar5);
        iVar5 = iVar5 + 0x54;
        *piVar3 = iVar4;
        iVar4 = iVar4 + 1;
        piVar3[2] = 1;
        piVar3[3] = 1;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
      } while (iVar4 < *piVar6);
    }
  }
  else if (param_2 == 1) {
    puVar2 = (undefined4 *)param_1[0x13];
    *(undefined1 *)piVar6 = 1;
    param_1[0x11] = 1;
    *puVar2 = 1;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
  }
  else if (param_2 == 2) {
    piVar6 = param_1 + 0x13;
    *puVar1 = 1;
    puVar2 = (undefined4 *)*piVar6;
    param_1[0x11] = 3;
    *puVar2 = 0x52;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0x54) = 0x47;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xa8) = 0x42;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined4 *)(iVar4 + 0xbc) = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
  }
  else if (param_2 == 3) {
    param_1[0x11] = 3;
    piVar3 = param_1 + 0x13;
    *(undefined1 *)piVar6 = 1;
    puVar2 = (undefined4 *)*piVar3;
    *puVar2 = 1;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar3;
    *(undefined4 *)(iVar4 + 0x54) = 2;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 1;
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    iVar4 = *piVar3;
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 1;
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    *(undefined4 *)(iVar4 + 0xc0) = 1;
  }
  else if (param_2 == 4) {
    piVar6 = param_1 + 0x13;
    *puVar1 = 1;
    puVar2 = (undefined4 *)*piVar6;
    param_1[0x11] = 4;
    *puVar2 = 0x43;
    puVar2[2] = 1;
    puVar2[3] = 1;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0x54) = 0x4d;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xa8) = 0x59;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined4 *)(iVar4 + 0xbc) = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xfc) = 0x4b;
    *(undefined4 *)(iVar4 + 0x104) = 1;
    *(undefined4 *)(iVar4 + 0x108) = 1;
    *(undefined4 *)(iVar4 + 0x10c) = 0;
    *(undefined4 *)(iVar4 + 0x110) = 0;
    *(undefined4 *)(iVar4 + 0x114) = 0;
  }
  else if (param_2 == 5) {
    param_1[0x11] = 4;
    piVar6 = param_1 + 0x13;
    *puVar1 = 1;
    puVar2 = (undefined4 *)*piVar6;
    *puVar2 = 1;
    puVar2[2] = 2;
    puVar2[3] = 2;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0x54) = 2;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 1;
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 1;
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    *(undefined4 *)(iVar4 + 0xc0) = 1;
    iVar4 = *piVar6;
    *(undefined4 *)(iVar4 + 0xfc) = 4;
    *(undefined4 *)(iVar4 + 0x104) = 2;
    *(undefined4 *)(iVar4 + 0x108) = 2;
    *(undefined4 *)(iVar4 + 0x10c) = 0;
    *(undefined4 *)(iVar4 + 0x110) = 0;
    *(undefined4 *)(iVar4 + 0x114) = 0;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 3;
    (**(code **)*param_1)(param_1);
  }
  return;
}


