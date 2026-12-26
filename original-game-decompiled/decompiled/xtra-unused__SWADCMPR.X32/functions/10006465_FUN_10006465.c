
/* ==== FUN_10006465 @ 10006465 ==== 
 * signature: bool __stdcall FUN_10006465(void)
 * body: 10006465-100064e3
 */

bool FUN_10006465(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_10020b12 == 1) {
    iVar1 = (-(uint)(DAT_10020b2e == 1) & 8) + 9;
  }
  else {
    iVar1 = (-(uint)(DAT_10020b2e == 1) & 0xf) + 0x11;
  }
  iVar1 = ((int)(((int)DAT_10020b26 - (int)DAT_10020b2c) +
                ((int)DAT_10020b26 - (int)DAT_10020b2c >> 0x1f & 7U)) >> 3) - iVar1;
  iVar2 = FUN_100055ff();
  FUN_10005637(iVar1);
  iVar3 = (int)DAT_10020a40;
  if (iVar3 <= iVar2) {
    FUN_1000574e(iVar3 + iVar1);
  }
  return iVar3 <= iVar2;
}


