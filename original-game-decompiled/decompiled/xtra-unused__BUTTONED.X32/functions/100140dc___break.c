
/* ==== __break @ 100140dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140dc-100140dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


