
/* ==== FUN_1000a6c0 @ 1000a6c0 ==== 
 * signature: undefined __cdecl FUN_1000a6c0(int * param_1)
 * body: 1000a6c0-1000a855
 */

void __cdecl FUN_1000a6c0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x18);
  param_1[0x6a] = (int)puVar1;
  *puVar1 = FUN_1000af40;
  switch(param_1[10]) {
  case 1:
    if (param_1[9] != 1) {
LAB_1000a718:
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[9] != 3) goto LAB_1000a718;
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) goto LAB_1000a718;
    break;
  default:
    if (param_1[9] < 1) goto LAB_1000a718;
  }
  piVar4 = param_1 + 9;
  iVar2 = param_1[0xb];
  if (iVar2 == 1) {
    param_1[0x1b] = 1;
    if ((param_1[10] == 1) || (param_1[10] == 3)) {
      puVar1[1] = FUN_1000ac90;
      iVar2 = 1;
      if (1 < *piVar4) {
        iVar3 = 0x54;
        do {
          iVar3 = iVar3 + 0x54;
          iVar2 = iVar2 + 1;
          *(undefined1 *)(param_1[0x33] + -0x24 + iVar3) = 0;
        } while (iVar2 < *piVar4);
      }
      goto LAB_1000a83b;
    }
  }
  else if (iVar2 == 2) {
    param_1[0x1b] = 3;
    iVar2 = param_1[10];
    if (iVar2 == 3) {
      puVar1[1] = FUN_1000a940;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (iVar2 == 5) {
      puVar1[1] = FUN_1000aab0;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (iVar2 == 4) {
      puVar1[1] = FUN_1000ae10;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (iVar2 == 2) {
      puVar1[1] = FUN_1000ac20;
      goto LAB_1000a83b;
    }
    if (iVar2 == 1) {
      puVar1[1] = FUN_1000aa50;
      goto LAB_1000a83b;
    }
  }
  else if (iVar2 == 4) {
    param_1[0x1b] = 4;
    if (param_1[10] == 5) {
      puVar1[1] = FUN_1000acc0;
      FUN_1000a870((int)param_1);
      goto LAB_1000a83b;
    }
    if (param_1[10] == 4) goto LAB_1000a821;
  }
  else if (param_1[10] == iVar2) {
    param_1[0x1b] = *piVar4;
LAB_1000a821:
    puVar1[1] = FUN_1000ac20;
    goto LAB_1000a83b;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x17;
  (**(code **)*param_1)(param_1);
LAB_1000a83b:
  if (*(char *)((int)param_1 + 0x4a) == '\0') {
    param_1[0x1c] = param_1[0x1b];
    return;
  }
  param_1[0x1c] = 1;
  return;
}


