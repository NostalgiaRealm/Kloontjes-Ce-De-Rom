
/* ==== __break @ 10010a9e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a9e-10010a9e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


