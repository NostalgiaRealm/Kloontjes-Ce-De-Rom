
/* ==== FUN_004c0516 @ 004c0516 ==== 
 * signature: uint __stdcall FUN_004c0516(void)
 * body: 004c0516-004c0532
 */

uint FUN_004c0516(void)

{
  uint uVar1;
  
  DAT_0052a2a4 = FUN_0045d74c(2,1);
  uVar1 = DAT_0052a2a4 & 0xffff0000;
  if (DAT_0052a2a4 == 0) {
    uVar1 = (uint)DAT_0052b3c4;
  }
  return uVar1;
}


