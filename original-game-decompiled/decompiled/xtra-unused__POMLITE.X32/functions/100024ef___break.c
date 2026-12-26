
/* ==== __break @ 100024ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100024ef-100024ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


