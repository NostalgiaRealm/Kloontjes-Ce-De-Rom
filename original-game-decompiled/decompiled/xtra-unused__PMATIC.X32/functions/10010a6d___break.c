
/* ==== __break @ 10010a6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a6d-10010a6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


