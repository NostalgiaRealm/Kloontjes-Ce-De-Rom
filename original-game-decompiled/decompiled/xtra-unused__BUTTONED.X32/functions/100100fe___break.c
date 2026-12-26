
/* ==== __break @ 100100fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100fe-100100fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


