
/* ==== FUN_11a8_01d6 @ 11a8:01d6 ==== 
 * signature: undefined2 __stdcall16far FUN_11a8_01d6(undefined4 param_1)
 * body: 11a8:01d6-11a8:01ed
 */

undefined2 __stdcall16far FUN_11a8_01d6(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1128_0000((int)param_1,(int)((ulong)param_1 >> 0x10));
  return CONCAT11((char)((uVar1 & 0xff80) >> 8),'\x01' - ((char)(uVar1 & 0xff80) == '\0'));
}


