
/* ==== __break @ 10003adc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10003adc-10003adc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


