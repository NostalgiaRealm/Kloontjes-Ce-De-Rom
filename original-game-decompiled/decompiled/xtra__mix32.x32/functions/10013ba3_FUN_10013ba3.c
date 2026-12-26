
/* ==== FUN_10013ba3 @ 10013ba3 ==== 
 * signature: undefined4 * __stdcall FUN_10013ba3(void)
 * body: 10013ba3-10013bc7
 */

undefined4 * FUN_10013ba3(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1001d0a8 == (undefined4 *)0x0) && (iVar2 = FUN_10013b4d(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_1001d0a8;
  DAT_1001d0a8 = (undefined4 *)*DAT_1001d0a8;
  return puVar1;
}


