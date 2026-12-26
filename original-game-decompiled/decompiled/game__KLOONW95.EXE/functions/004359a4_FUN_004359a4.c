
/* ==== FUN_004359a4 @ 004359a4 ==== 
 * signature: undefined4 __stdcall FUN_004359a4(void)
 * body: 004359a4-004359f9
 */

uint FUN_004359a4(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00458846();
  if ((DAT_005318ea < DAT_005318e2 + uVar1) &&
     (uVar1 = FUN_0050f7d0((int)DAT_005318e8 - (int)DAT_005318f0), (int)uVar1 < 3)) {
    iVar2 = FUN_0050f7d0((int)DAT_005318e6 - (int)DAT_005318ee);
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    if (iVar2 < 3) {
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}


