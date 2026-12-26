
/* ==== FUN_10030adc @ 10030adc ==== 
 * signature: undefined FUN_10030adc(void)
 * body: 10030adc-10030adc
 */

void FUN_10030adc(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


