
/* ==== __break @ 1001fa6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001fa6d-1001fa6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


