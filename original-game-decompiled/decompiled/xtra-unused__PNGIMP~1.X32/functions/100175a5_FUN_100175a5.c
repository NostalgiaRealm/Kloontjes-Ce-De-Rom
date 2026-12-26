
/* ==== FUN_100175a5 @ 100175a5 ==== 
 * signature: undefined4 __cdecl FUN_100175a5(int param_1)
 * body: 100175a5-100176c3
 */

undefined4 __cdecl FUN_100175a5(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 8) != 0) {
      (**(code **)(param_1 + 0x24))
                (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x38) != 0) {
      (**(code **)(param_1 + 0x24))
                (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x38));
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x34) != 0) {
      (**(code **)(param_1 + 0x24))
                (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34));
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x2c) != 0) {
      (**(code **)(param_1 + 0x24))
                (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c));
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (iVar1 == 0x71) {
      uVar2 = 0xfffffffd;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


