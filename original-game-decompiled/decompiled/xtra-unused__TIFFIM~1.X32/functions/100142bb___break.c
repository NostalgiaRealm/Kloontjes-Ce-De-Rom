
/* ==== __break @ 100142bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142bb-100142bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


