
/* ==== FUN_10010bdc @ 10010bdc ==== 
 * signature: undefined FUN_10010bdc(void)
 * body: 10010bdc-10010bdc
 */

void FUN_10010bdc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


