
/* ==== __break @ 1000effe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000effe-1000effe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


