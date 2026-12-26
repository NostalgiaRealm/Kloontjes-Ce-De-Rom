
/* ==== FUN_10002fcb @ 10002fcb ==== 
 * signature: undefined FUN_10002fcb(void)
 * body: 10002fcb-10002fcb
 */

void FUN_10002fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


