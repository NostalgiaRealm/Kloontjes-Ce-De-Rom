
/* ==== __break @ 1000fdaf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000fdaf-1000fdaf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


