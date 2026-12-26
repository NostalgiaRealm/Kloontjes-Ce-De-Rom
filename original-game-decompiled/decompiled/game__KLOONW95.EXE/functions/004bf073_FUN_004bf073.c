
/* ==== FUN_004bf073 @ 004bf073 ==== 
 * signature: byte __stdcall FUN_004bf073(void)
 * body: 004bf073-004bf1cb
 */

byte FUN_004bf073(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_004bf7e3();
  FUN_004b1fd9(DAT_005351ac,10,(uint *)0x0);
  uVar3 = *(uint *)(*DAT_005351b0 + 8);
  if (DAT_0052a288 != '\0') {
    if (*(char *)(*DAT_005351b0 + 3) == '\0') {
      return 7;
    }
    if (DAT_0052a288 != '\0') goto LAB_004bf0bc;
  }
  if ((uVar3 & 1) == 0) {
    uVar3 = uVar3 | 0x100;
  }
  uVar3 = uVar3 | 1;
LAB_004bf0bc:
  DAT_0052a288 = 1;
  uVar2 = FUN_004b1e71(DAT_005351ac,0,uVar3);
  if ((char)uVar2 == '\0') {
    DAT_0052a290 = FUN_004b1f9e();
    if (DAT_0052a290 == 0) {
      return 7;
    }
  }
  else {
    FUN_005004b1();
    DAT_0052a290 = FUN_004b1f9e();
    if (DAT_0052a290 == 0) {
      cVar1 = FUN_004b1ebc(DAT_005351ac);
      if (cVar1 == '\0') {
        DAT_0052a290 = -0x6c;
      }
      else {
        FUN_004dd8b0();
        FUN_004b1ef1(DAT_005351ac,1 - (*(char *)(*DAT_005351b0 + 4) == '\0'));
        uVar3 = 0x11000000;
        if (DAT_00535098 != '\0') {
          uVar3 = 0x51000000;
        }
        FUN_004b1ed5(DAT_005351ac,uVar3);
        DAT_0052a290 = FUN_004b1f9e();
        if (DAT_0052a290 == 0) {
          DAT_0052a290 = 0;
          FUN_004bf1cc();
        }
      }
    }
  }
  if (DAT_0052a290 != 0) {
    FUN_004bf03b();
    FUN_004bf740(&DAT_005350a0,(int)DAT_0052a290);
  }
  return (DAT_0052a284 == '\0') - 1U & 7;
}


