
/* ==== __break @ 100140de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140de-100140de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


