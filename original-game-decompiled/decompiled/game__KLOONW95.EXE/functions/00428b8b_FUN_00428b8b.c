
/* ==== FUN_00428b8b @ 00428b8b ==== 
 * signature: undefined4 __stdcall FUN_00428b8b(void)
 * body: 00428b8b-00428bcb
 */

undefined4 FUN_00428b8b(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  short sVar3;
  
  DAT_0052776c = FUN_004a7cef(4);
  if (DAT_0052776c == 0) {
    uVar2 = 0;
  }
  else {
    DAT_00527768 = 1;
    sVar3 = 0;
    do {
      sVar3 = sVar3 + 1;
      bVar1 = FUN_00428b43(sVar3);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return 0;
      }
    } while (sVar3 < DAT_00527768);
    uVar2 = 1;
  }
  return uVar2;
}


