
/* ==== FUN_004be96d @ 004be96d ==== 
 * signature: undefined4 __stdcall FUN_004be96d(int param_1, byte param_2)
 * body: 004be96d-004be981
 */

undefined4 FUN_004be96d(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = param_1 >> ((param_2 & 7) << 2) & 0xffffff0f;
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + '0');
}


