
/* ==== FUN_004035af @ 004035af ==== 
 * signature: undefined4 __stdcall FUN_004035af(int * param_1)
 * body: 004035af-004035dc
 */

uint FUN_004035af(int *param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = FUN_0041708d(*(undefined4 *)(*param_1 + 2));
  if (((DAT_0052e5e2 == '\0') || (*(char *)(*param_1 + 0xd) == '\0')) ||
     (pbVar1 = (byte *)(uVar2 + 0x20), uVar2 = CONCAT31((int3)(uVar2 >> 8),1), (*pbVar1 & 8) == 0))
  {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


