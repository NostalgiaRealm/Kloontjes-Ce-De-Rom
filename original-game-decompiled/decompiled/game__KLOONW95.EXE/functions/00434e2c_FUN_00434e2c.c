
/* ==== FUN_00434e2c @ 00434e2c ==== 
 * signature: undefined __stdcall FUN_00434e2c(byte * param_1, byte param_2, char param_3)
 * body: 00434e2c-00434e56
 */

void FUN_00434e2c(byte *param_1,byte param_2,char param_3)

{
  byte bVar1;
  
  if (param_3 == '\0') {
    bVar1 = *param_1 & ~(byte)(1 << (param_2 & 0x1f));
  }
  else {
    bVar1 = *param_1 | (byte)(1 << (param_2 & 0x1f));
  }
  *param_1 = bVar1;
  return;
}


