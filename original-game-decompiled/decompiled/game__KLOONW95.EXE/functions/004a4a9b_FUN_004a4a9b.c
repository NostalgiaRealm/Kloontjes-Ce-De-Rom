
/* ==== FUN_004a4a9b @ 004a4a9b ==== 
 * signature: bool __stdcall FUN_004a4a9b(void)
 * body: 004a4a9b-004a4ad7
 */

bool FUN_004a4a9b(void)

{
  undefined1 uVar1;
  
  if (DAT_00534a94 != '\0') {
    if ((*(char *)(DAT_0052d490 + 0x7e3) == '\0') || (0 < *(short *)(DAT_0052d490 + 0x8a))) {
      FUN_004a5272();
    }
    return *(char *)(DAT_0052d490 + 0x7e3) == '\0';
  }
  uVar1 = FUN_0043bcc8();
  return (bool)uVar1;
}


