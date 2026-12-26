
/* ==== __break @ 1000aeeb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000aeeb-1000aeeb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


