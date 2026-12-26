
/* ==== FUN_1000e265 @ 1000e265 ==== 
 * signature: undefined4 * __stdcall FUN_1000e265(void)
 * body: 1000e265-1000e289
 */

undefined4 * FUN_1000e265(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1002b7f0 == (undefined4 *)0x0) && (iVar2 = FUN_1000e20f(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_1002b7f0;
  DAT_1002b7f0 = (undefined4 *)*DAT_1002b7f0;
  return puVar1;
}


