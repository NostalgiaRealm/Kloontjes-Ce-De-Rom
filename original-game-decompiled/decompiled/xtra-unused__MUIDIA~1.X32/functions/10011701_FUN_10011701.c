
/* ==== FUN_10011701 @ 10011701 ==== 
 * signature: undefined __stdcall FUN_10011701(void)
 * body: 10011701-1001170f
 */

void FUN_10011701(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


