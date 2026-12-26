
/* ==== FUN_10009cd0 @ 10009cd0 ==== 
 * signature: undefined __cdecl FUN_10009cd0(int * param_1, int param_2)
 * body: 10009cd0-10009da7
 */

void __cdecl FUN_10009cd0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[100];
  if (param_2 == 0) {
    if (*(char *)((int)param_1 + 0x4a) == '\0') {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[0x69] + 4);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    *(code **)(iVar1 + 4) = FUN_10009db0;
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar2 = (**(code **)(param_1[1] + 0x1c))
                        (param_1,*(undefined4 *)(iVar1 + 8),0,*(undefined4 *)(iVar1 + 0x10),1);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
  }
  else {
    if (param_2 == 2) {
      if (*(int *)(iVar1 + 8) == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 4;
        (**(code **)*param_1)(param_1);
      }
      *(code **)(iVar1 + 4) = FUN_10009ed0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    if (param_2 != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)(param_1);
    }
    *(code **)(iVar1 + 4) = FUN_10009e30;
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}


