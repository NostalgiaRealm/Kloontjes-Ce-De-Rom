
/* ==== FUN_10026493 @ 10026493 ==== 
 * signature: undefined4 * __stdcall FUN_10026493(void)
 * body: 10026493-100264b7
 */

undefined4 * FUN_10026493(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1008d178 == (undefined4 *)0x0) && (iVar2 = FUN_10026428(), iVar2 == 0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = DAT_1008d178;
  DAT_1008d178 = (undefined4 *)*DAT_1008d178;
  return puVar1;
}


