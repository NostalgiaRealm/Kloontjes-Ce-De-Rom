
/* ==== __break @ 1000109d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000109d-1000109d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


