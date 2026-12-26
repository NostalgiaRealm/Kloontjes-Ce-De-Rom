
/* ==== FUN_004e8c5a @ 004e8c5a ==== 
 * signature: byte * __stdcall FUN_004e8c5a(byte * param_1, int param_2, byte * param_3)
 * body: 004e8c5a-004e8c9f
 */

byte * FUN_004e8c5a(byte *param_1,int param_2,byte *param_3)

{
  int iVar1;
  
  if (DAT_00535e30 == '\0') {
    param_1 = param_1 + param_2;
    if ((int)param_3 <= (int)param_1) {
LAB_004e8c98:
      param_1 = param_3;
    }
  }
  else {
    iVar1 = 1;
    if (0 < param_2) {
      do {
        param_1 = param_1 + (byte)(&DAT_00532258)[*param_1];
        if ((int)param_3 <= (int)param_1) goto LAB_004e8c98;
        iVar1 = iVar1 + 1;
      } while (iVar1 <= param_2);
    }
  }
  return param_1;
}


