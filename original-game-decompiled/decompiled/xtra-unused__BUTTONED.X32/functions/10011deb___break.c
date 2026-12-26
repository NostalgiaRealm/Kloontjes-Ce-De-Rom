
/* ==== __break @ 10011deb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011deb-10011deb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


