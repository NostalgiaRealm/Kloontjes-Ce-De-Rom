
/* ==== __break @ 10010a9d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10010a9d-10010a9d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


