
/* ==== FUN_1002cf70 @ 1002cf70 ==== 
 * signature: uint __cdecl FUN_1002cf70(ushort * param_1, ushort * param_2)
 * body: 1002cf70-1002cfd1
 */

uint __cdecl FUN_1002cf70(ushort *param_1,ushort *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_10009d80();
  if ((short)uVar1 == 1) {
    uVar2 = (int)(short)*param_2 & 0xff;
    *param_1 = (ushort)uVar2;
  }
  else {
    *param_1 = *param_2;
    uVar2 = FUN_10009e90(param_1);
  }
  return CONCAT22((short)(uVar2 >> 0x10),(short)uVar1);
}


