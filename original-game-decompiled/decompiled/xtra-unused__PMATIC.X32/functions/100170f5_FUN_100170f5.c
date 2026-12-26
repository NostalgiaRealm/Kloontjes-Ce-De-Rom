
/* ==== FUN_100170f5 @ 100170f5 ==== 
 * signature: undefined4 * __stdcall FUN_100170f5(void)
 * body: 100170f5-10017119
 */

undefined4 * FUN_100170f5(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_10035bc8 == (undefined4 *)0x0) && (iVar2 = FUN_1001709f(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_10035bc8;
  DAT_10035bc8 = (undefined4 *)*DAT_10035bc8;
  return puVar1;
}


