
/* ==== __break @ 100048bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048bb-100048bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


