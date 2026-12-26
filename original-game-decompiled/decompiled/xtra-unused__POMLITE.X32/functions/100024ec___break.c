
/* ==== __break @ 100024ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100024ec-100024ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


