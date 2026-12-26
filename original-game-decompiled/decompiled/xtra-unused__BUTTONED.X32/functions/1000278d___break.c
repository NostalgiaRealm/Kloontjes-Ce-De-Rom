
/* ==== __break @ 1000278d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000278d-1000278d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


