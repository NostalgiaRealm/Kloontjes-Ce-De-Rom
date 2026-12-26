
/* ==== FUN_1001b7c9 @ 1001b7c9 ==== 
 * signature: undefined4 __stdcall FUN_1001b7c9(void)
 * body: 1001b7c9-1001b836
 */

undefined4 FUN_1001b7c9(void)

{
  DWORD DVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  DVar1 = GetVersion();
  local_c = DVar1 & 0xffff;
  if (((byte)local_c < 4) && (((byte)local_c != 3 || ((byte)(local_c >> 8) < 0x5f)))) {
    local_8 = 0;
  }
  else {
    local_8 = 1;
  }
  return local_8;
}


