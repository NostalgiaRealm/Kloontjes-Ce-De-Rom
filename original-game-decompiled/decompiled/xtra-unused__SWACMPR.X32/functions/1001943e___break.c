
/* ==== __break @ 1001943e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001943e-1001943e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


