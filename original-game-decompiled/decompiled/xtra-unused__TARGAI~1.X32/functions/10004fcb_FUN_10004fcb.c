
/* ==== FUN_10004fcb @ 10004fcb ==== 
 * signature: undefined FUN_10004fcb(void)
 * body: 10004fcb-10004fcb
 */

void FUN_10004fcb(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


