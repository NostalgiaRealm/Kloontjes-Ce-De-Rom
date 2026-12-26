
/* ==== FUN_15e8_9b12 @ 15e8:9b12 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_9b12(int param_1, byte * param_2)
 * body: 15e8:9b12-15e8:9b37
 */

undefined2 __stdcall16far FUN_15e8_9b12(int param_1,byte *param_2)

{
  byte bVar1;
  undefined2 unaff_SS;
  int local_4;
  
  FUN_15e8_986a(&local_4,unaff_SS,(byte *)param_2,(int)((ulong)param_2 >> 0x10));
  bVar1 = (byte)((uint)param_1 >> 8);
  if (local_4 == param_1) {
    return CONCAT11(bVar1,1);
  }
  return (uint)bVar1 << 8;
}


