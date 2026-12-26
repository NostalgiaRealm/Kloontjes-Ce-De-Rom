
/* ==== FUN_0050beb0 @ 0050beb0 ==== 
 * signature: undefined4 __stdcall FUN_0050beb0(void)
 * body: 0050beb0-0050bee2
 */

undefined4 FUN_0050beb0(void)

{
  int iVar1;
  
  iVar1 = DAT_0052b6f8;
  DAT_0052b6f8 = DAT_0052b6f8 + 1;
  if ((iVar1 == 0) && (DAT_0052b6f4 != 0)) {
    DAT_0052b6f8 = 2;
  }
  return 1;
}


