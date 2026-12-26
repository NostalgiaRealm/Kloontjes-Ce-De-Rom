
/* ==== __break @ 100102ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100102ef-100102ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


