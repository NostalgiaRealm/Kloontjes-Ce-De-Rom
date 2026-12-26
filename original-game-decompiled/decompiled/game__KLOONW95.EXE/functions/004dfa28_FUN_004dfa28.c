
/* ==== FUN_004dfa28 @ 004dfa28 ==== 
 * signature: ushort * __stdcall FUN_004dfa28(void)
 * body: 004dfa28-004dfab4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_004dfa28(void)

{
  ushort uVar1;
  uint uVar2;
  
  if (-1 < (short)DAT_0052ae74) {
    uVar2 = (uint)DAT_0052ae74;
    DAT_0052ae74 = 0xffff;
    if ((&DAT_005358c8)[uVar2] == 0) goto LAB_004dfa6c;
  }
  uVar2 = 0;
  while ((&DAT_005358c8)[uVar2] != 0) {
    uVar1 = (short)uVar2 + 1;
    uVar2 = (uint)uVar1;
    if (0x3e < uVar1) {
      return (ushort *)0x0;
    }
  }
LAB_004dfa6c:
  DAT_0052ae78 = FUN_004a7cfb(0x1be);
  (&DAT_005358c8)[uVar2] = DAT_0052ae78;
  DAT_0052ae78[4] = (ushort)uVar2;
  DAT_0052ae78[2] = 0;
  DAT_0052ae78[3] = 0;
  *(ushort **)DAT_0052ae78 = DAT_0052ae70;
  if (DAT_0052ae70 != (ushort *)0x0) {
    *(ushort **)((int)DAT_0052ae70 + 4) = DAT_0052ae78;
  }
  _DAT_0052ae6c = _DAT_0052ae6c + 1;
  DAT_0052ae70 = DAT_0052ae78;
  return DAT_0052ae78;
}


