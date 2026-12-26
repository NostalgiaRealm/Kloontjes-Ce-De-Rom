
/* ==== FUN_1000fe4d @ 1000fe4d ==== 
 * signature: undefined4 __cdecl FUN_1000fe4d(int param_1)
 * body: 1000fe4d-1000feda
 */

undefined4 __cdecl FUN_1000fe4d(int param_1)

{
  undefined4 uVar1;
  int local_8;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
      FUN_10019e53(*(int **)(*(int *)(param_1 + 0x1c) + 0x14),param_1,&local_8);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar1 = 0;
  }
  return uVar1;
}


