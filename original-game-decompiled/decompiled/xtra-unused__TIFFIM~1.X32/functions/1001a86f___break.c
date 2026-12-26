
/* ==== __break @ 1001a86f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a86f-1001a86f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


