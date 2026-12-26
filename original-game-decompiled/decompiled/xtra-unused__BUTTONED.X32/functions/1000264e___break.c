
/* ==== __break @ 1000264e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000264e-1000264e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


