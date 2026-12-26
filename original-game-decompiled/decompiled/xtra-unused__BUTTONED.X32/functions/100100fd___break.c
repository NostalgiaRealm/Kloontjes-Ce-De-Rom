
/* ==== __break @ 100100fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100fd-100100fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


