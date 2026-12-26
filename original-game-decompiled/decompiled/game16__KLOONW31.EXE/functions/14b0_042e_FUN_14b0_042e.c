
/* ==== FUN_14b0_042e @ 14b0:042e ==== 
 * signature: int __cdecl16far FUN_14b0_042e(void)
 * body: 14b0:042e-14b0:046d
 */

int __cdecl16far FUN_14b0_042e(void)

{
  int iVar1;
  int iVar2;
  int in_DX;
  undefined2 uVar3;
  
  DAT_1628_0f6d = 1;
  iVar1 = FUN_1008_6e84();
  uVar3 = 0x1008;
  do {
    iVar2 = SHOWCURSOR(uVar3,0);
    uVar3 = 0x1778;
  } while (-1 < iVar2);
  do {
    iVar2 = SHOWCURSOR(0x1778,1);
  } while (iVar2 < 0);
  DAT_1628_0f6e = in_DX == 0 && iVar1 == 0;
  return iVar1;
}


