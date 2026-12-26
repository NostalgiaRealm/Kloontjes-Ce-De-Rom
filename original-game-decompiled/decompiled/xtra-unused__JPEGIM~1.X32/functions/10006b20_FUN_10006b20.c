
/* ==== FUN_10006b20 @ 10006b20 ==== 
 * signature: undefined __cdecl FUN_10006b20(int * param_1, int param_2)
 * body: 10006b20-10006b90
 */

void __cdecl FUN_10006b20(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x62];
  if (param_2 == 0) {
    if (*(char *)(param_1[0x69] + 8) == '\0') {
      *(code **)(iVar1 + 4) = FUN_10006d00;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_10006d70;
      FUN_10006ba0((int)param_1);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return;
  }
  if (param_2 != 2) {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)(param_1);
    return;
  }
  *(code **)(iVar1 + 4) = FUN_10007070;
  return;
}


