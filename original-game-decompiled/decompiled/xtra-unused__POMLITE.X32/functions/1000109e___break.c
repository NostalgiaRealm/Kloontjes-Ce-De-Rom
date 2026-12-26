
/* ==== __break @ 1000109e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000109e-1000109e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


