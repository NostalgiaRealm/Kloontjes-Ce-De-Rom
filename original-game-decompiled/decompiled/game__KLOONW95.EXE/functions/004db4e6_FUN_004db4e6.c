
/* ==== FUN_004db4e6 @ 004db4e6 ==== 
 * signature: undefined1 __stdcall FUN_004db4e6(void)
 * body: 004db4e6-004db519
 */

undefined1 FUN_004db4e6(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  if ((DAT_0052ad74 == '\0') && (uVar2 = FUN_004db51a((int *)0x0), (short)uVar2 != 0)) {
    DAT_0052ad78 = '\x01';
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_0052ad7c;
    if (DAT_0052ad78 == '\0') {
      FUN_004db933();
      uVar1 = DAT_0052ad7c;
    }
  }
  return uVar1;
}


