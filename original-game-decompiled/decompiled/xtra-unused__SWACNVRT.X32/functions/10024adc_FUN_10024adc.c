
/* ==== FUN_10024adc @ 10024adc ==== 
 * signature: undefined FUN_10024adc(void)
 * body: 10024adc-10024adc
 */

void FUN_10024adc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


