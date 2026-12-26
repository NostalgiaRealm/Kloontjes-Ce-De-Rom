
/* ==== __break @ 100126de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100126de-100126de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


