
/* ==== __break @ 10012a8c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012a8c-10012a8c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


