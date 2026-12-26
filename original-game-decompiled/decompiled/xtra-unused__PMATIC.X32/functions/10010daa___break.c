
/* ==== __break @ 10010daa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010daa-10010daa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


