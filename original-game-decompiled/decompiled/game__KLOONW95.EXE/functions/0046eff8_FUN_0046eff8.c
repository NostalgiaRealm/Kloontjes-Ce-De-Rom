
/* ==== FUN_0046eff8 @ 0046eff8 ==== 
 * signature: undefined __stdcall FUN_0046eff8(char param_1)
 * body: 0046eff8-0046f0b8
 */

void FUN_0046eff8(char param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*(byte *)(*DAT_005348f0 + 0x26) & 0x40) == 0) {
    if (DAT_005348e8 == 0) {
      while ((bVar1 = FUN_004706d1(DAT_005348ea), !bVar1 &&
             (uVar3 = FUN_0046efde(), (char)uVar3 != '\0'))) {
        if ((DAT_005348e8 != 0) && (DAT_0053496e != '\0')) {
          *(undefined4 *)(*DAT_00534948 + 8) = DAT_00534950;
          DAT_005348e8 = 0;
        }
        if (((param_1 == '\0') || (DAT_005348e8 != 0)) ||
           (FUN_004707eb(DAT_005348ea), DAT_005348e8 != 0)) break;
      }
    }
  }
  else {
    FUN_0046eb0e(FUN_0046d299);
    if (DAT_005348e8 != 0) {
      return;
    }
    FUN_00470ed0(0x42,1);
    uVar2 = FUN_00481e0c(0x23);
    FUN_00470ed0(CONCAT31((int3)((uint)uVar2 >> 8),DAT_005348e6),(short)uVar2);
  }
  FUN_00470eb7();
  FUN_0046dec3();
  return;
}


