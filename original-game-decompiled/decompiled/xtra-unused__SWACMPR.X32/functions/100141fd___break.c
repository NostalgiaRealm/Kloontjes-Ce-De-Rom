
/* ==== __break @ 100141fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141fd-100141fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


