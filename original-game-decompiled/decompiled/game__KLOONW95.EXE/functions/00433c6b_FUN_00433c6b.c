
/* ==== FUN_00433c6b @ 00433c6b ==== 
 * signature: undefined __stdcall FUN_00433c6b(void)
 * body: 00433c6b-00433d27
 */

void FUN_00433c6b(void)

{
  undefined4 uVar1;
  
  if ((*(byte *)(DAT_0052e60a + 0x546a) & 0x10) != 0) {
    uVar1 = FUN_004ea779(1);
    if ((char)uVar1 != '\0') {
      FUN_004ea79c(1);
      DAT_0052e5e7 = '\x01';
    }
  }
  if ((*(byte *)(DAT_0052e60a + 0x546a) & 8) != 0) {
    uVar1 = FUN_004ea779(2);
    if ((char)uVar1 != '\0') {
      FUN_004ea79c(2);
      DAT_0052e5e6 = '\x01';
    }
  }
  if ((((DAT_0052e5e7 != '\0') && ((*(byte *)(DAT_0052e60a + 0x546a) & 0x10) == 0)) &&
      (*(char *)(DAT_0052e60a + 0x5f33) == '\0')) && (DAT_0052e5e2 != '\0')) {
    DAT_0052e5e7 = '\0';
    FUN_0041f82d(DAT_0052e60a,'\0',1);
  }
  if (((DAT_0052e5e6 != '\0') && ((*(byte *)(DAT_0052e60a + 0x546a) & 8) == 0)) &&
     ((*(char *)(DAT_0052e60a + 0x5f33) == '\0' && (DAT_0052e5e2 != '\0')))) {
    DAT_0052e5e6 = '\0';
    FUN_0041f82d(DAT_0052e60a,'\0',2);
  }
  return;
}


