
/* ==== __break @ 100134fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100134fe-100134fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


