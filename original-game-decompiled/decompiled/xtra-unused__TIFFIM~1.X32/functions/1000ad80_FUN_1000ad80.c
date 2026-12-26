
/* ==== FUN_1000ad80 @ 1000ad80 ==== 
 * signature: bool __cdecl FUN_1000ad80(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000ad80-1000adb2
 */

bool __cdecl FUN_1000ad80(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (*(int *)(param_2 + 2) == 1) {
    *param_3 = *(undefined4 *)(param_2 + 4);
    return true;
  }
  uVar1 = FUN_1000a800(param_1,param_2,param_3);
  return (bool)('\x01' - (uVar1 == 0));
}


