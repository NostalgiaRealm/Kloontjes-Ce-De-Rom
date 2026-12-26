
/* ==== FUN_10023332 @ 10023332 ==== 
 * signature: uint __cdecl FUN_10023332(char param_1)
 * body: 10023332-10023343
 */

uint __cdecl FUN_10023332(char param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLogicalDrives();
  return DVar1 >> (param_1 - 1U & 0x1f) & 1;
}


