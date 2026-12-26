
/* ==== FUN_10002a70 @ 10002a70 ==== 
 * signature: undefined4 __cdecl FUN_10002a70(int * param_1)
 * body: 10002a70-10002b21
 */

undefined4 __cdecl FUN_10002a70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[4];
  if (((iVar1 == 0xcd) || (iVar1 == 0xce)) && ((char)param_1[0x10] == '\0')) {
    if ((uint)param_1[0x20] < (uint)param_1[0x18]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x40;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x61] + 4))(param_1);
    param_1[4] = 0xd2;
  }
  else if (iVar1 == 0xcf) {
    param_1[4] = 0xd2;
  }
  else if (iVar1 != 0xd2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  do {
    if (*(char *)(param_1[0x65] + 0x11) != '\0') {
      (**(code **)(param_1[6] + 0x18))(param_1);
      uVar2 = FUN_10003070((int)param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar1 = (**(code **)param_1[0x65])();
  } while (iVar1 != 0);
  return 0;
}


