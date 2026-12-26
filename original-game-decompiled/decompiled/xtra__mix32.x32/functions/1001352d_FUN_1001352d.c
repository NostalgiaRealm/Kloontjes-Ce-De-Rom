
/* ==== FUN_1001352d @ 1001352d ==== 
 * signature: uint __cdecl FUN_1001352d(char param_1)
 * body: 1001352d-1001353e
 */

uint __cdecl FUN_1001352d(char param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLogicalDrives();
  return DVar1 >> (param_1 - 1U & 0x1f) & 1;
}


