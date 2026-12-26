
/* ==== __break @ 100140ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100140ca-100140ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


