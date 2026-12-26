
/* ==== __break @ 1001a8bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a8bf-1001a8bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


