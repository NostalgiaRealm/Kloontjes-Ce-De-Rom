
/* ==== FUN_100011dc @ 100011dc ==== 
 * signature: undefined FUN_100011dc(void)
 * body: 100011dc-100011dc
 */

void FUN_100011dc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


