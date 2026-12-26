
/* ==== __break @ 10012017 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012017-10012017
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


