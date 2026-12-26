
/* ==== __break @ 1001a9ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a9ab-1001a9ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


