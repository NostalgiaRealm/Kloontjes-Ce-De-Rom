
/* ==== FUN_004be21e @ 004be21e ==== 
 * signature: uint __stdcall FUN_004be21e(int param_1)
 * body: 004be21e-004be284
 */

uint FUN_004be21e(int param_1)

{
  byte bVar1;
  uint in_EAX;
  uint uVar2;
  
  if (DAT_0052a228 == 0) {
    DAT_0052a228 = 1;
    FUN_004fec59();
    FUN_004353e2();
    bVar1 = FUN_004f409a();
    if (bVar1 != 0) {
      DAT_0052a224 = param_1;
      *(undefined1 *)(DAT_0052d490 + 0x7e2) = 1;
      *(undefined1 *)(DAT_0052d490 + 0x7e3) = 1;
      if (param_1 != 1) {
        FUN_004ac868();
      }
    }
    DAT_0052a228 = 0;
    uVar2 = (uint)bVar1;
  }
  else {
    uVar2 = in_EAX & 0xffffff00;
  }
  return uVar2;
}


