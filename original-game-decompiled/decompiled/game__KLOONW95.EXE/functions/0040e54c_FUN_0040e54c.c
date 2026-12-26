
/* ==== FUN_0040e54c @ 0040e54c ==== 
 * signature: undefined __stdcall FUN_0040e54c(void)
 * body: 0040e54c-0040e58e
 */

void FUN_0040e54c(void)

{
  SHORT SVar1;
  
  SVar1 = GetAsyncKeyState(0x11);
  DAT_005318ff = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  SVar1 = GetAsyncKeyState(0x10);
  DAT_00531901 = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  SVar1 = GetAsyncKeyState(0x12);
  DAT_00531900 = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  return;
}


