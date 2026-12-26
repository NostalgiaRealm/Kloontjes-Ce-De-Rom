
/* ==== FUN_004f5565 @ 004f5565 ==== 
 * signature: undefined __stdcall FUN_004f5565(void)
 * body: 004f5565-004f55a7
 */

void FUN_004f5565(void)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(DAT_0052d490 + 0x80b);
  if (*pcVar2 == '\0') {
    cVar1 = FUN_004f4ad4(DAT_0052b0f4);
    *pcVar2 = cVar1;
  }
  if ((*(char *)(DAT_0052d490 + 0x80b) == '\0') && (*(char *)(DAT_0052d490 + 0x4f) == '\0')) {
    FUN_004f4a5f(CONCAT22((short)((uint)DAT_0052d490 >> 0x10),DAT_0052b0f4),'\0');
  }
  return;
}


