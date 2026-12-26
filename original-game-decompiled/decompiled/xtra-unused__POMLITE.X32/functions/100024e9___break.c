
/* ==== __break @ 100024e9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100024e9-100024e9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


