
/* ==== FUN_004f4dd1 @ 004f4dd1 ==== 
 * signature: undefined __stdcall FUN_004f4dd1(void)
 * body: 004f4dd1-004f4e83
 */

void FUN_004f4dd1(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = DAT_0052e592;
  cVar1 = DAT_0052e590;
  if (DAT_0052b0d4 != '\0') {
    DAT_0052e590 = '\0';
    FUN_00431d1f(0x2c,*(int *)(DAT_0052e60a + 0x54ba),*(int *)(DAT_0052e60a + 0x54be),
                 *(int *)(DAT_0052e60a + 0x54c2),*(int *)(DAT_0052e60a + 0x54c6),&DAT_00531902,
                 DAT_0052e60a);
    if (DAT_0052e592 == iVar2) {
      FUN_00433d28(DAT_0052e60a,1);
      if (DAT_0052e592 == iVar2) {
        FUN_004f337d();
        if (DAT_0052e592 == iVar2) {
          *(undefined1 *)(DAT_0052d490 + 0x7ed) = 1;
          FUN_004f4a5f(6,'\x01');
          *(undefined1 *)(DAT_0052d490 + 0x7ed) = 0;
          if (DAT_0052e592 == iVar2) {
            FUN_004f3ffb(0xc);
            if ((DAT_0052e592 == iVar2) && (cVar1 == '\0')) {
              FUN_004f6867();
            }
          }
        }
      }
    }
  }
  return;
}


