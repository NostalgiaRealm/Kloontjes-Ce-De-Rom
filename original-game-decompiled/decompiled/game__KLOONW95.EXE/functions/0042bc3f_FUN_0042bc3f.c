
/* ==== FUN_0042bc3f @ 0042bc3f ==== 
 * signature: undefined __stdcall FUN_0042bc3f(int param_1)
 * body: 0042bc3f-0042bc8b
 */

void FUN_0042bc3f(int param_1)

{
  uint uVar1;
  
  uVar1 = GetDeviceCaps(*(HDC *)(param_1 + 4),0x26);
  DAT_0052d210 = (uint)((uVar1 & 0x200) != 0);
  DAT_0052d218 = (uint)((uVar1 & 0x80) != 0);
  uVar1 = FUN_00458950(0,0x15,0);
  DAT_0052d214 = (uint)(uVar1 != 0);
  return;
}


