
/* ==== __break @ 100129cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100129cd-100129cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


