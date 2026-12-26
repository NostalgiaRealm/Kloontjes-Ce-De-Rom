
/* ==== __break @ 1000aeee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000aeee-1000aeee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


