
/* ==== FUN_10008fcb @ 10008fcb ==== 
 * signature: undefined FUN_10008fcb(void)
 * body: 10008fcb-10008fcb
 */

void FUN_10008fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


