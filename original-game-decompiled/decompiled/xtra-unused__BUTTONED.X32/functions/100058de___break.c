
/* ==== __break @ 100058de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100058de-100058de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


