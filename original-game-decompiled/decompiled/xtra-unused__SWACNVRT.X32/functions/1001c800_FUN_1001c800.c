
/* ==== FUN_1001c800 @ 1001c800 ==== 
 * signature: undefined FUN_1001c800(void)
 * body: 1001c800-1001c800
 */

void FUN_1001c800(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


