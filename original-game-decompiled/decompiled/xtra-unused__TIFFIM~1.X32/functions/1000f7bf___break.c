
/* ==== __break @ 1000f7bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000f7bf-1000f7bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


