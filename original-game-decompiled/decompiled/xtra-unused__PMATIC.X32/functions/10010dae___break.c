
/* ==== __break @ 10010dae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010dae-10010dae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


