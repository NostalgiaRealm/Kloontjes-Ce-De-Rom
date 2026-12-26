
/* ==== FUN_00466743 @ 00466743 ==== 
 * signature: uint __stdcall FUN_00466743(void)
 * body: 00466743-004667be
 */

uint FUN_00466743(void)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = DAT_00528748;
  if (((short)DAT_00528748 < 1) || (DAT_00528748 = 0xffff, (&DAT_00536de0)[(short)uVar2] != -1)) {
    uVar2 = 2;
    do {
      iVar1 = (int)(short)uVar2;
      if ((&DAT_00536de0)[iVar1] == -1) goto LAB_0046678b;
      uVar2 = uVar2 + 1;
    } while ((short)uVar2 < 0x40);
  }
  else {
LAB_0046678b:
    iVar1 = FUN_004a7d3e(0x88);
    (&DAT_00536e60)[(short)uVar2] = iVar1;
    iVar1 = 0;
    if ((&DAT_00536e60)[(short)uVar2] != 0) {
      (&DAT_00536ce0)[(short)uVar2] = 0xffffffff;
      (&DAT_00536de0)[(short)uVar2] = 0;
      return (uint)uVar2;
    }
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),0xffff);
}


