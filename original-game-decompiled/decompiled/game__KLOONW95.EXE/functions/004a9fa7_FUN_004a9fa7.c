
/* ==== FUN_004a9fa7 @ 004a9fa7 ==== 
 * signature: undefined __stdcall FUN_004a9fa7(void)
 * body: 004a9fa7-004a9fff
 */

void FUN_004a9fa7(void)

{
  DWORD DVar1;
  
  DVar1 = GetSysColor(0x11);
  *(DWORD *)(DAT_00529b34 + 0x2fa) = DVar1;
  DVar1 = GetSysColor(7);
  *(DWORD *)(DAT_00529b34 + 0x302) = DVar1;
  DVar1 = GetSysColor(4);
  *(DWORD *)(DAT_00529b34 + 0x2fe) = DVar1;
  DVar1 = GetSysColor(0xd);
  *(DWORD *)(DAT_00529b34 + 0x306) = DVar1;
  DVar1 = GetSysColor(0xe);
  *(DWORD *)(DAT_00529b34 + 0x30a) = DVar1;
  return;
}


