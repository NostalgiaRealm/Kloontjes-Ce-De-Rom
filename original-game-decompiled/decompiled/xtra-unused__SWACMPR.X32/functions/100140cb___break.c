
/* ==== __break @ 100140cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140cb-100140cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


