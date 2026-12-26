
/* ==== __break @ 10011dec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011dec-10011dec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


