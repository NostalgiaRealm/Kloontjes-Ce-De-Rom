
/* ==== __break @ 1001dabf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001dabf-1001dabf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


