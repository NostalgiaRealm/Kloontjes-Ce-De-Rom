
/* ==== FUN_15d0_465e @ 15d0:465e ==== 
 * signature: undefined __stdcall16far FUN_15d0_465e(void)
 * body: 15d0:465e-15d0:46a9
 */

void __stdcall16far FUN_15d0_465e(void)

{
  uint uVar1;
  undefined2 unaff_CS;
  ulong uVar2;
  
  uVar1 = GETDEVICECAPS(unaff_CS,0x26);
  DAT_1628_2570 = (uint)((uVar1 & 0x200) != 0);
  DAT_1628_2572 = (uint)((uVar1 & 0x80) != 0);
  uVar2 = FUN_1070_0000(0,0x15,0);
  DAT_1628_2574 = (uint)(uVar2 != 0);
  return;
}


