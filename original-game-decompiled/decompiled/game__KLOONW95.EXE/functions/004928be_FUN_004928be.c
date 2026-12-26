
/* ==== FUN_004928be @ 004928be ==== 
 * signature: uint __stdcall FUN_004928be(int param_1)
 * body: 004928be-004928d8
 */

uint FUN_004928be(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = *(short *)(param_1 + 2);
  uVar2 = CONCAT22((short)((uint)param_1 >> 0x10),sVar1);
  if ((sVar1 < 1) || (uVar2 = CONCAT31((int3)(uVar2 >> 8),1), 32000 < sVar1)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


