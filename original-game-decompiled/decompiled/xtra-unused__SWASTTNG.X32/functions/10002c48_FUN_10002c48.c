
/* ==== FUN_10002c48 @ 10002c48 ==== 
 * signature: undefined4 * __stdcall FUN_10002c48(void)
 * body: 10002c48-10002c6c
 */

undefined4 * FUN_10002c48(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_10007178 == (undefined4 *)0x0) && (iVar2 = FUN_10002bdd(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_10007178;
  DAT_10007178 = (undefined4 *)*DAT_10007178;
  return puVar1;
}


