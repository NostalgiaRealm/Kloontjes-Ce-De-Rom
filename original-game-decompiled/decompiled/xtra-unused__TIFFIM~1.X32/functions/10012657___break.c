
/* ==== __break @ 10012657 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012657-10012657
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


