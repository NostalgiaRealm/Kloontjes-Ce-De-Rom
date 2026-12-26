
/* ==== __break @ 100100fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100fa-100100fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


