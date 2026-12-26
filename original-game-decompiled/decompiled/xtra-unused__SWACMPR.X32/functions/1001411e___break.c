
/* ==== __break @ 1001411e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001411e-1001411e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


