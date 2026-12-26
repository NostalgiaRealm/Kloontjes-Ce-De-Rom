
/* ==== FUN_0047f517 @ 0047f517 ==== 
 * signature: undefined __stdcall FUN_0047f517(void)
 * body: 0047f517-0047f564
 */

void FUN_0047f517(void)

{
  short sVar1;
  uint local_8;
  
  local_8 = 0xffffffff;
  sVar1 = FUN_0047f9eb('\x01');
  FUN_004f3a94(DAT_005349e6,(int)sVar1,&local_8);
  if ((int)local_8 < 0) {
    FUN_004816f0(0x5b);
  }
  else {
    DAT_005349fc = (undefined1)local_8;
    (**(code **)(DAT_0053498a + (local_8 & 0xff) * 4))();
  }
  return;
}


