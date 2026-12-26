
/* ==== FUN_1001b00f @ 1001b00f ==== 
 * signature: undefined FUN_1001b00f(void)
 * body: 1001b00f-1001b00f
 */

void FUN_1001b00f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


