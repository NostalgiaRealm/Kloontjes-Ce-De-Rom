
/* ==== __break @ 100102ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100102ec-100102ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


