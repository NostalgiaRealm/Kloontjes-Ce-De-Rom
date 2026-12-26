
/* ==== FUN_1000ac40 @ 1000ac40 ==== 
 * signature: bool __cdecl FUN_1000ac40(undefined4 * param_1, ushort * param_2, undefined4 * param_3)
 * body: 1000ac40-1000acc8
 */

bool __cdecl FUN_1000ac40(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 2);
  if (2 < uVar1) {
    uVar1 = FUN_1000a800(param_1,param_2,param_3);
    return (bool)('\x01' - (uVar1 == 0));
  }
  if (*(short *)(param_1 + 0x42) != 0x4d4d) {
    if (uVar1 != 1) {
      if (uVar1 != 2) {
        return true;
      }
      *(short *)((int)param_3 + 2) = (short)((uint)*(undefined4 *)(param_2 + 4) >> 0x10);
    }
    *(short *)param_3 = (short)*(undefined4 *)(param_2 + 4);
    return true;
  }
  if (uVar1 != 1) {
    if (uVar1 != 2) {
      return true;
    }
    *(short *)((int)param_3 + 2) = (short)*(undefined4 *)(param_2 + 4);
  }
  *(short *)param_3 = (short)((uint)*(undefined4 *)(param_2 + 4) >> 0x10);
  return true;
}


