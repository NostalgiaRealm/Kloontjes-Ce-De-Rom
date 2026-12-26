
/* ==== FUN_1000cde0 @ 1000cde0 ==== 
 * signature: undefined __cdecl FUN_1000cde0(int * param_1)
 * body: 1000cde0-1000cec3
 */

void __cdecl FUN_1000cde0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = param_1[0x6b];
  param_1[0x1f] = *(int *)(iVar1 + 0x10);
  iVar3 = param_1[0x13];
  param_1[0x1e] = *(int *)(iVar1 + 0x14);
  if (iVar3 == 0) {
    if (param_1[0x1b] == 3) {
      *(code **)(iVar1 + 4) = FUN_1000d050;
      return;
    }
    *(code **)(iVar1 + 4) = FUN_1000cfa0;
    return;
  }
  if (iVar3 == 1) {
    iVar3 = param_1[0x1b];
    *(code **)(iVar1 + 4) = FUN_1000d220;
    if (iVar3 != 3) {
      *(code **)(iVar1 + 4) = FUN_1000d100;
    }
    *(undefined4 *)(iVar1 + 0x30) = 0;
    if (*(char *)(iVar1 + 0x1c) == '\0') {
      FUN_1000cc20((int)param_1);
    }
    if (*(int *)(iVar1 + 0x34) == 0) {
      FUN_1000ced0((int)param_1);
      return;
    }
  }
  else {
    if (iVar3 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2d;
      (**(code **)*param_1)(param_1);
      return;
    }
    *(code **)(iVar1 + 4) = FUN_1000d350;
    *(undefined1 *)(iVar1 + 0x54) = 0;
    piVar4 = (int *)(iVar1 + 0x44);
    if (*piVar4 == 0) {
      FUN_1000cda0((int)param_1);
    }
    iVar1 = param_1[0x17];
    iVar3 = 0;
    if (0 < param_1[0x1b]) {
      do {
        puVar2 = (undefined4 *)*piVar4;
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + 1;
        FUN_100067c0(puVar2,iVar1 * 2 + 4);
      } while (iVar3 < param_1[0x1b]);
    }
  }
  return;
}


