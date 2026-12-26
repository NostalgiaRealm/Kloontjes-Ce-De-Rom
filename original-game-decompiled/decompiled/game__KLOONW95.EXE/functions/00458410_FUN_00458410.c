
/* ==== FUN_00458410 @ 00458410 ==== 
 * signature: uint __stdcall FUN_00458410(void)
 * body: 00458410-00458429
 */

uint FUN_00458410(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *DAT_00537368 = DVar1 >> 4;
  return *DAT_00537368;
}


