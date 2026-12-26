
/* ==== FUN_004f326a @ 004f326a ==== 
 * signature: char __stdcall FUN_004f326a(void)
 * body: 004f326a-004f32dd
 */

char FUN_004f326a(void)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = FUN_00458410();
  cVar1 = '\0';
  if (DAT_0052b118 <= (int)uVar2) {
    DAT_0052b118 = uVar2 + 8;
    cVar1 = FUN_0049a735();
    if (*(char *)(DAT_0052d490 + 0x7e9) == '\0') {
      if (cVar1 == '\0') {
        *(undefined1 *)(DAT_0052d490 + 0x7ec) = 0;
      }
      else if (*(char *)(DAT_0052d490 + 0x7eb) == '\0') {
        *(undefined1 *)(DAT_0052d490 + 0x7ec) = 1;
      }
      else if (*(char *)(DAT_0052d490 + 0x7ec) != '\0') {
        cVar1 = '\0';
      }
      if (cVar1 != '\0') {
        DAT_0052e58c = 0;
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


