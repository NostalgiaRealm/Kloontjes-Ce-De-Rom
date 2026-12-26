
/* ==== __break @ 1000d20e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d20e-1000d20e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


