
/* ==== __break @ 10010a9f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a9f-10010a9f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


