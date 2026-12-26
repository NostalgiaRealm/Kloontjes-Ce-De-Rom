
/* ==== __break @ 10013f7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f7a-10013f7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


