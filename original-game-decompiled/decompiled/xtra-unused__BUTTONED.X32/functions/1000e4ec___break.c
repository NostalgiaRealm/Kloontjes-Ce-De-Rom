
/* ==== __break @ 1000e4ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000e4ec-1000e4ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


