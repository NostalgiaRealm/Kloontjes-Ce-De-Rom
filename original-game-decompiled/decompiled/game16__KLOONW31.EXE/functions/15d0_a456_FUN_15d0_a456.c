
/* ==== FUN_15d0_a456 @ 15d0:a456 ==== 
 * signature: uint __cdecl16far FUN_15d0_a456(void)
 * body: 15d0:a456-15d0:a4c0;15d0:a4c2-15d0:a4c4
 */

uint __cdecl16far FUN_15d0_a456(void)

{
  uint uVar1;
  uint uVar2;
  int in_DX;
  int iVar3;
  bool bVar4;
  
  uVar1 = FUN_1310_0ab4();
  uVar2 = uVar1 + *(uint *)0x7938;
  uVar1 = in_DX + *(int *)0x793a + (uint)CARRY2(uVar1,*(uint *)0x7938);
  if ((*(uint *)0x7942 <= uVar1) && ((*(uint *)0x7942 < uVar1 || (*(uint *)0x7940 < uVar2)))) {
    uVar2 = DAT_1620_793e - DAT_1620_7946;
    iVar3 = (int)uVar2 >> 0xf;
    if (iVar3 < 0) {
      bVar4 = uVar2 != 0;
      uVar2 = -uVar2;
      iVar3 = -(iVar3 + (uint)bVar4);
    }
    if ((iVar3 < 1) && ((iVar3 < 0 || (uVar2 < 3)))) {
      uVar2 = DAT_1620_793c - DAT_1620_7944;
      iVar3 = (int)uVar2 >> 0xf;
      if (iVar3 < 0) {
        bVar4 = uVar2 != 0;
        uVar2 = -uVar2;
        iVar3 = -(iVar3 + (uint)bVar4);
      }
      if ((iVar3 < 1) && ((iVar3 < 0 || (uVar2 < 3)))) {
        return CONCAT11((char)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xff00;
}


