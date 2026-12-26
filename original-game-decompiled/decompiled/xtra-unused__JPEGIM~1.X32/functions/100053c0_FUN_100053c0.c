
/* ==== FUN_100053c0 @ 100053c0 ==== 
 * signature: uint __cdecl FUN_100053c0(int * param_1)
 * body: 100053c0-1000544c
 */

uint __cdecl FUN_100053c0(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_1[0x60] == 0) {
    uVar1 = FUN_10003820(param_1);
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  if (*(int *)(param_1[0x66] + 0x54) - param_1[0x60] == -0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x5f;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x66] + 0x54);
    (**(code **)(*param_1 + 4))(param_1,2);
    param_1[0x60] = 0;
  }
  else {
    uVar1 = (**(code **)(param_1[6] + 0x14))(param_1,*(int *)(param_1[0x66] + 0x54));
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  puVar2 = (uint *)(param_1[0x66] + 0x54);
  *puVar2 = *(int *)(param_1[0x66] + 0x54) + 1U & 7;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}


