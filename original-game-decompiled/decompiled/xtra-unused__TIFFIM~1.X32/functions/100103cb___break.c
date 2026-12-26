
/* ==== __break @ 100103cb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100103cb-100103cb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


