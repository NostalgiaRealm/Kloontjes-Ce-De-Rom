
/* ==== FUN_004f4e84 @ 004f4e84 ==== 
 * signature: undefined4 __stdcall FUN_004f4e84(void)
 * body: 004f4e84-004f4ec3
 */

uint FUN_004f4e84(void)

{
  uint uVar1;
  
  DAT_00535fb4 = '\0';
  uVar1 = FUN_0042e5ca();
  if (DAT_00535fb4 == '\0') {
    FUN_004f719a();
    FUN_004f4d09();
    uVar1 = FUN_004f4dd1();
    if ((DAT_00535fb4 == '\0') &&
       (uVar1 = CONCAT31((int3)((uint)DAT_0052d490 >> 8),1), *(char *)(DAT_0052d490 + 0x7e3) == '\0'
       )) {
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}


