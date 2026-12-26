
/* ==== FUN_10017487 @ 10017487 ==== 
 * signature: undefined4 * __stdcall FUN_10017487(void)
 * body: 10017487-100174ab
 */

undefined4 * FUN_10017487(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1001ef20 == (undefined4 *)0x0) && (iVar2 = FUN_10017431(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_1001ef20;
  DAT_1001ef20 = (undefined4 *)*DAT_1001ef20;
  return puVar1;
}


