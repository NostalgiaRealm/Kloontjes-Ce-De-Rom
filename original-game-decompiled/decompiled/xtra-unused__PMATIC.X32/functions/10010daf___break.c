
/* ==== __break @ 10010daf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010daf-10010daf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


