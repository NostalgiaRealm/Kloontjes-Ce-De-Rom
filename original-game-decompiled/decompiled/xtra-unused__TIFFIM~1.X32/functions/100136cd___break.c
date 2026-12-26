
/* ==== __break @ 100136cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100136cd-100136cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


