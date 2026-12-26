
/* ==== __break @ 10010dab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010dab-10010dab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


