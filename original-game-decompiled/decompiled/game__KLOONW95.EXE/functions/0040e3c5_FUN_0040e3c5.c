
/* ==== FUN_0040e3c5 @ 0040e3c5 ==== 
 * signature: bool __stdcall FUN_0040e3c5(void)
 * body: 0040e3c5-0040e3d7
 */

bool FUN_0040e3c5(void)

{
  DWORD DVar1;
  
  DVar1 = GetVersion();
  return (DVar1 & 0x80000000) == 0;
}


