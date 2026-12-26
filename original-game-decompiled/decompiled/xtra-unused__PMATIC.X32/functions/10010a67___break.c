
/* ==== __break @ 10010a67 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a67-10010a67
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


