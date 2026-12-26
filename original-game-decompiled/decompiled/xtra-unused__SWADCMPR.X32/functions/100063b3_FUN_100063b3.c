
/* ==== FUN_100063b3 @ 100063b3 ==== 
 * signature: undefined4 __stdcall FUN_100063b3(void)
 * body: 100063b3-10006464
 */

undefined4 FUN_100063b3(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  if (DAT_10020b34 == 0) {
    if (DAT_10020b4c != 0) {
      DAT_10020b36 = 1;
      return 0;
    }
  }
  else {
    if (DAT_10020b12 == 1) {
      iVar3 = (-(uint)(DAT_10020b2e == 1) & 8) + 9;
    }
    else {
      iVar3 = (-(uint)(DAT_10020b2e == 1) & 0xf) + 0x11;
    }
    FUN_1000328f(0x20);
    uVar1 = FUN_10006b27(0x10,0xffff);
    uVar2 = FUN_100030f6(0x10);
    uVar1 = FUN_10006b27(iVar3 << 3,uVar1);
    if (uVar1 != uVar2) {
      DAT_10020b36 = 1;
      return 0;
    }
    FUN_1000328f(iVar3 << 3);
  }
  return 1;
}


