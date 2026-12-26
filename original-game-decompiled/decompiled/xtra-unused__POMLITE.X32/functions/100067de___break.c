
/* ==== __break @ 100067de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100067de-100067de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


