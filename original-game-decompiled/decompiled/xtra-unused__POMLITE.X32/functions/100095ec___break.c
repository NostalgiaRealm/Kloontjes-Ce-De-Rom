
/* ==== __break @ 100095ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100095ec-100095ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


