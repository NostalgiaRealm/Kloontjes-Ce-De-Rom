
/* ==== FUN_10001dec @ 10001dec ==== 
 * signature: undefined FUN_10001dec(void)
 * body: 10001dec-10001dec
 */

void FUN_10001dec(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


