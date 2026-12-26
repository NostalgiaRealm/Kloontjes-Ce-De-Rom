
/* ==== __break @ 1000317f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000317f-1000317f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


