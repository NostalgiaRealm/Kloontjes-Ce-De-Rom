
/* ==== __break @ 100024ea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100024ea-100024ea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


