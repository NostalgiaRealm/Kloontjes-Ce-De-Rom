
/* ==== FUN_10011fcb @ 10011fcb ==== 
 * signature: undefined FUN_10011fcb(void)
 * body: 10011fcb-10011fcb
 */

void FUN_10011fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


