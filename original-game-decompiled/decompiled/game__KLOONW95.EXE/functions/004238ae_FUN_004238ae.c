
/* ==== FUN_004238ae @ 004238ae ==== 
 * signature: uint __stdcall FUN_004238ae(byte * param_1, undefined4 * param_2, int param_3, int * param_4)
 * body: 004238ae-00423904
 */

uint FUN_004238ae(byte *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  byte bVar1;
  uint unaff_EBX;
  
  while (0 < param_3) {
    bVar1 = *param_1;
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    if ((bVar1 & 0x80) == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = param_3;
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = param_1;
      }
      return unaff_EBX;
    }
  }
  if (param_4 == (int *)0x0) {
    return unaff_EBX;
  }
  if (param_3 != 0) {
    *param_4 = param_3;
    return unaff_EBX;
  }
  *param_4 = -1;
  return unaff_EBX;
}


