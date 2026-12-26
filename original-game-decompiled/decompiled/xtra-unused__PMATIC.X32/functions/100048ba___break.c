
/* ==== __break @ 100048ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ba-100048ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


