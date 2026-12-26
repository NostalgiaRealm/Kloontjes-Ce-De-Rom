
/* ==== FUN_004a489c @ 004a489c ==== 
 * signature: short __stdcall FUN_004a489c(void)
 * body: 004a489c-004a4971
 */

short FUN_004a489c(void)

{
  short sVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  uint local_4;
  
  if (DAT_00531a58 == '\0') {
    return 0;
  }
  if (DAT_00529a04 == '\0') {
    DAT_00529a04 = 1;
    sVar3 = FUN_004c0408((int *)&DAT_00531a5a,&DAT_00531a5e,DAT_00531b76);
    if (sVar3 == 0) {
      local_4 = 0x41000000;
      DAT_00531a58 = '\0';
      uVar4 = FUN_004a4972((int *)&DAT_00531a5a,&DAT_00531a5e,DAT_00531b76,0);
      sVar1 = DAT_0052e600;
      if (((char)uVar4 != '\0') &&
         (cVar2 = FUN_004a3742((int *)&local_4), sVar1 = sVar3, cVar2 != '\0')) {
        FUN_004a418a(-4,local_4);
      }
      sVar3 = sVar1;
      if (sVar3 == 0) {
        DAT_00529a04 = 0;
        return 0;
      }
    }
    if (sVar3 != 0x1f6) {
      if ((sVar3 == 0x2c) || (sVar3 == 0xd3)) {
        FUN_004a4a1a();
      }
      else {
        FUN_004a4899();
      }
      DAT_00531a58 = '\0';
    }
    DAT_00529a04 = 0;
    return sVar3;
  }
  return 0x1f6;
}


