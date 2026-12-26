
/* ==== FUN_1000b560 @ 1000b560 ==== 
 * signature: undefined __cdecl FUN_1000b560(int * param_1)
 * body: 1000b560-1000b68a
 */

void __cdecl FUN_1000b560(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  param_1[0x6b] = (int)puVar1;
  *puVar1 = FUN_1000b730;
  puVar1[3] = FUN_1000c900;
  puVar1[8] = 0;
  puVar1[10] = 0;
  if (param_1[0x1b] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2c;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = 0;
  uVar2 = (**(code **)param_1[1])(param_1,1,0x80);
  puVar1[6] = uVar2;
  do {
    iVar3 = iVar3 + 4;
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
    *(undefined4 *)(puVar1[6] + -4 + iVar3) = uVar2;
  } while (iVar3 < 0x80);
  *(undefined1 *)(puVar1 + 7) = 1;
  if (*(char *)((int)param_1 + 0x5a) == '\0') {
    puVar1[4] = 0;
  }
  else {
    iVar3 = param_1[0x15];
    if (iVar3 < 8) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(undefined4 *)(*param_1 + 0x18) = 8;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x36;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,iVar3,3);
    puVar1[4] = uVar2;
    puVar1[5] = iVar3;
  }
  if (param_1[0x13] != 0) {
    param_1[0x13] = 2;
  }
  if (param_1[0x13] == 2) {
    uVar2 = (**(code **)(param_1[1] + 4))(param_1,1,(param_1[0x17] * 3 + 6) * 2);
    puVar1[8] = uVar2;
    FUN_1000b690((int)param_1);
  }
  return;
}


