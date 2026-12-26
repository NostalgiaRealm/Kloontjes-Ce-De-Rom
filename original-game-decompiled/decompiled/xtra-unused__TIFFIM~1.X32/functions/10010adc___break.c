
/* ==== __break @ 10010adc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010adc-10010adc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


