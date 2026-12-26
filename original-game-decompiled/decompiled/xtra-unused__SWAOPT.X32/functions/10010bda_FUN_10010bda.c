
/* ==== FUN_10010bda @ 10010bda ==== 
 * signature: undefined FUN_10010bda(void)
 * body: 10010bda-10010bda
 */

void FUN_10010bda(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


