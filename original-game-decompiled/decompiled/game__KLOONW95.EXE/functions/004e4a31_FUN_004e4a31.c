
/* ==== FUN_004e4a31 @ 004e4a31 ==== 
 * signature: undefined2 __stdcall FUN_004e4a31(undefined4 param_1, undefined4 param_2, ushort param_3)
 * body: 004e4a31-004e4a44
 */

undefined2 FUN_004e4a31(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  return CONCAT11((char)((param_3 & 0x8000) >> 8),'\x01' - ((param_3 & 0x8000) == 0));
}


