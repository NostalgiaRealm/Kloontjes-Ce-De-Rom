
/* ==== __break @ 1001431d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001431d-1001431d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


