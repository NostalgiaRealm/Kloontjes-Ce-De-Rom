
/* ==== __break @ 100095eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100095eb-100095eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


