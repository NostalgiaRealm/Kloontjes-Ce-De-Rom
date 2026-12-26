
/* ==== __break @ 100100fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100fb-100100fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


