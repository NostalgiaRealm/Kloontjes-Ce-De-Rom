
/* ==== FUN_1000a00f @ 1000a00f ==== 
 * signature: undefined FUN_1000a00f(void)
 * body: 1000a00f-1000a00f
 */

void FUN_1000a00f(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


