
/* ==== __break @ 10012a8b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012a8b-10012a8b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


