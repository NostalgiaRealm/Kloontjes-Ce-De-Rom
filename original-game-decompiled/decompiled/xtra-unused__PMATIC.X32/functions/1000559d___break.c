
/* ==== __break @ 1000559d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000559d-1000559d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


