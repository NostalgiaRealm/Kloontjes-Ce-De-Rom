
/* ==== __break @ 1001a86c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a86c-1001a86c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


