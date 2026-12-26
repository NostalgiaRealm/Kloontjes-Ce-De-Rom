
/* ==== FUN_0046f320 @ 0046f320 ==== 
 * signature: undefined2 __stdcall FUN_0046f320(short param_1, short param_2)
 * body: 0046f320-0046f345
 */

short FUN_0046f320(short param_1,short param_2)

{
  byte bVar2;
  short sVar1;
  
  bVar2 = (byte)((ushort)param_1 >> 8);
  if ((param_2 == param_1) || ((param_1 == 0x3f && (param_2 == 0x8d)))) {
    sVar1 = CONCAT11(bVar2,1);
  }
  else {
    sVar1 = (ushort)bVar2 << 8;
  }
  return sVar1;
}


