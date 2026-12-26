
/* ==== FUN_10005630 @ 10005630 ==== 
 * signature: undefined4 __stdcall FUN_10005630(void)
 * body: 10005630-10005686
 */

undefined4 FUN_10005630(void)

{
  int iVar1;
  undefined1 local_190 [400];
  
  if (DAT_10010284 == 0) {
    iVar1 = FUN_100056c0();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    DAT_10010284 = 1;
  }
  iVar1 = (*DAT_10011d2c)(0x101,local_190);
  if (iVar1 != 0) {
    return 0;
  }
  return 1;
}


