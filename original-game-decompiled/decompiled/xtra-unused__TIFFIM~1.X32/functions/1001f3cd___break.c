
/* ==== __break @ 1001f3cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001f3cd-1001f3cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


