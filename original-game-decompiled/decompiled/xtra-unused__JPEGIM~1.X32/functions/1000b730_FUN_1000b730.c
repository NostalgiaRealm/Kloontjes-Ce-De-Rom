
/* ==== FUN_1000b730 @ 1000b730 ==== 
 * signature: undefined __cdecl FUN_1000b730(int * param_1, char param_2)
 * body: 1000b730-1000b83e
 */

void __cdecl FUN_1000b730(int *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1[0x6b];
  puVar6 = *(undefined4 **)(iVar2 + 0x18);
  if (param_1[0x13] != 0) {
    param_1[0x13] = 2;
  }
  if (param_2 == '\0') {
    iVar5 = param_1[0x13];
    *(code **)(iVar2 + 4) = FUN_1000bdf0;
    if (iVar5 != 2) {
      *(code **)(iVar2 + 4) = FUN_1000b8d0;
    }
    *(code **)(iVar2 + 8) = FUN_1000c8f0;
    iVar5 = param_1[0x1e];
    if (iVar5 < 1) {
      *(undefined4 *)(*param_1 + 0x14) = 0x35;
      *(undefined4 *)(*param_1 + 0x18) = 1;
      (**(code **)*param_1)(param_1);
    }
    if (0x100 < iVar5) {
      *(undefined4 *)(*param_1 + 0x14) = 0x36;
      *(undefined4 *)(*param_1 + 0x18) = 0x100;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x13] == 2) {
      uVar1 = (param_1[0x17] * 3 + 6) * 2;
      if (*(int *)(iVar2 + 0x20) == 0) {
        uVar4 = (**(code **)(param_1[1] + 4))(param_1,1,uVar1);
        *(undefined4 *)(iVar2 + 0x20) = uVar4;
      }
      FUN_100067c0(*(undefined4 **)(iVar2 + 0x20),uVar1);
      if (*(int *)(iVar2 + 0x28) == 0) {
        FUN_1000b690((int)param_1);
      }
      *(undefined1 *)(iVar2 + 0x24) = 0;
    }
  }
  else {
    *(code **)(iVar2 + 4) = FUN_1000b840;
    *(code **)(iVar2 + 8) = FUN_1000c130;
    *(undefined1 *)(iVar2 + 0x1c) = 1;
  }
  if (*(char *)(iVar2 + 0x1c) != '\0') {
    iVar5 = 0x20;
    do {
      puVar3 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
      FUN_100067c0(puVar3,0x1000);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    *(undefined1 *)(iVar2 + 0x1c) = 0;
  }
  return;
}


