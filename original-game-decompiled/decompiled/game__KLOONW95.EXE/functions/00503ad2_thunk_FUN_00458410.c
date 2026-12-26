
/* ==== thunk_FUN_00458410 @ 00503ad2 ==== 
 * signature: uint __stdcall thunk_FUN_00458410(void)
 * body: 00503ad2-00503ad6
 * thunk to: FUN_00458410
 */

uint thunk_FUN_00458410(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *DAT_00537368 = DVar1 >> 4;
  return *DAT_00537368;
}


