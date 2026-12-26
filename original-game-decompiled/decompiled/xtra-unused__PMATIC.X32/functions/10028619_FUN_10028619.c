
/* ==== FUN_10028619 @ 10028619 ==== 
 * signature: undefined * __stdcall FUN_10028619(void)
 * body: 10028619-10028633
 */

undefined * FUN_10028619(void)

{
  undefined *puVar1;
  
  puVar1 = &DAT_1002c170;
  if (DAT_10034d04 != 0) {
    puVar1 = TlsGetValue(DAT_10034d08);
  }
  return puVar1;
}


