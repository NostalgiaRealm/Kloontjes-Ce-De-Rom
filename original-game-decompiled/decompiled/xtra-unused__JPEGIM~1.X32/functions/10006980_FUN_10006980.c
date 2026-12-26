
/* ==== FUN_10006980 @ 10006980 ==== 
 * signature: undefined __cdecl FUN_10006980(int * param_1, char param_2)
 * body: 10006980-10006a57
 */

void __cdecl FUN_10006980(int *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x50);
  param_1[0x62] = (int)puVar1;
  *puVar1 = FUN_10006b20;
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (*(char *)(param_1[0x69] + 8) == '\0') {
    iStack_4 = param_1[0x47];
  }
  else {
    if (param_1[0x47] < 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2c;
      (**(code **)*param_1)(param_1);
    }
    FUN_10006a60((int)param_1);
    iStack_4 = param_1[0x47] + 2;
  }
  iVar3 = 0;
  if (0 < param_1[9]) {
    iVar4 = param_1[0x33];
    puVar1 = puVar1 + 2;
    do {
      iVar3 = iVar3 + 1;
      uVar2 = (**(code **)(param_1[1] + 8))
                        (param_1,1,*(int *)(iVar4 + 0x1c) * *(int *)(iVar4 + 0x24),
                         iStack_4 *
                         ((*(int *)(iVar4 + 0xc) * *(int *)(iVar4 + 0x24)) / param_1[0x47]));
      *puVar1 = uVar2;
      iVar4 = iVar4 + 0x54;
      puVar1 = puVar1 + 1;
    } while (iVar3 < param_1[9]);
  }
  return;
}


