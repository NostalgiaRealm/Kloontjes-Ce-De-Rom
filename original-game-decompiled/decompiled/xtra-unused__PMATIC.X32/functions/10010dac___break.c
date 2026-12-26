
/* ==== __break @ 10010dac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010dac-10010dac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


