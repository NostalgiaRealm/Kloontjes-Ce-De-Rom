
/* ==== __break @ 1001413f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001413f-1001413f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


