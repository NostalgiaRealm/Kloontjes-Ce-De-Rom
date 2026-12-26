
/* ==== __break @ 10012227 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012227-10012227
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


