
/* ==== FUN_1000ab30 @ 1000ab30 ==== 
 * signature: bool __cdecl FUN_1000ab30(undefined4 * param_1, ushort * param_2, ushort * param_3)
 * body: 1000ab30-1000ac1e
 */

bool __cdecl FUN_1000ab30(undefined4 *param_1,ushort *param_2,ushort *param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 2);
  if (4 < uVar1) {
    uVar1 = FUN_1000a800(param_1,param_2,(undefined4 *)param_3);
    return (bool)('\x01' - (uVar1 == 0));
  }
  if (*(short *)(param_1 + 0x42) != 0x4d4d) {
    switch(uVar1) {
    case 1:
      goto LAB_1000abf5;
    case 2:
      goto LAB_1000abe1;
    case 3:
      break;
    case 4:
      param_3[3] = (ushort)(byte)((uint)*(undefined4 *)(param_2 + 4) >> 0x18);
      break;
    default:
      goto switchD_1000ab59_default;
    }
    param_3[2] = (ushort)((uint)*(undefined4 *)(param_2 + 4) >> 0x10) & 0xff;
LAB_1000abe1:
    param_3[1] = (ushort)((uint)*(undefined4 *)(param_2 + 4) >> 8) & 0xff;
LAB_1000abf5:
    *param_3 = (ushort)*(undefined4 *)(param_2 + 4) & 0xff;
switchD_1000ab59_default:
    return true;
  }
  switch(uVar1) {
  case 1:
    goto LAB_1000ab9d;
  case 2:
    goto LAB_1000ab89;
  case 3:
    break;
  case 4:
    param_3[3] = (ushort)*(undefined4 *)(param_2 + 4) & 0xff;
    break;
  default:
    goto switchD_1000ab59_default;
  }
  param_3[2] = (ushort)((uint)*(undefined4 *)(param_2 + 4) >> 8) & 0xff;
LAB_1000ab89:
  param_3[1] = (ushort)((uint)*(undefined4 *)(param_2 + 4) >> 0x10) & 0xff;
LAB_1000ab9d:
  *param_3 = (ushort)(byte)((uint)*(undefined4 *)(param_2 + 4) >> 0x18);
  return true;
}


