
/* ==== __break @ 100141de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141de-100141de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


