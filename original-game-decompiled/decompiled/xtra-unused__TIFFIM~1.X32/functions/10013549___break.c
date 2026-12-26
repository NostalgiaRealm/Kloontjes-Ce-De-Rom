
/* ==== __break @ 10013549 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013549-10013549
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


