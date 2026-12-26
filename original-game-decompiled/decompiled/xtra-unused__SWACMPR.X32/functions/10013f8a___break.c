
/* ==== __break @ 10013f8a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8a-10013f8a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


