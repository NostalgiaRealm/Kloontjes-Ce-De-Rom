
/* ==== __break @ 1000c20e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c20e-1000c20e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


