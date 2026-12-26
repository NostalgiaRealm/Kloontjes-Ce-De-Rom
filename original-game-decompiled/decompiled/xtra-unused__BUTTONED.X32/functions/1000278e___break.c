
/* ==== __break @ 1000278e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000278e-1000278e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


