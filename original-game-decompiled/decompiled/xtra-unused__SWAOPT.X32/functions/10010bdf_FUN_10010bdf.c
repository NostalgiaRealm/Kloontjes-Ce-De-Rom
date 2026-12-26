
/* ==== FUN_10010bdf @ 10010bdf ==== 
 * signature: undefined FUN_10010bdf(void)
 * body: 10010bdf-10010bdf
 */

void FUN_10010bdf(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


