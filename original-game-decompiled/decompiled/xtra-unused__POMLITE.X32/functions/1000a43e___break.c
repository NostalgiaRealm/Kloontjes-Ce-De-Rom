
/* ==== __break @ 1000a43e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000a43e-1000a43e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


