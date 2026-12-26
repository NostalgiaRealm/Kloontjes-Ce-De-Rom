
/* ==== __break @ 10010a65 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a65-10010a65
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


