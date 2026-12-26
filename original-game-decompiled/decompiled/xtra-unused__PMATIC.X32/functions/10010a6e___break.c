
/* ==== __break @ 10010a6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a6e-10010a6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


