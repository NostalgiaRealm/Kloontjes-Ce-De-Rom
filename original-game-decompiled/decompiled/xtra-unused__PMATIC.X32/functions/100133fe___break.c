
/* ==== __break @ 100133fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100133fe-100133fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


