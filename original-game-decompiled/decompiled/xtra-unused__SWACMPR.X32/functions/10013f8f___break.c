
/* ==== __break @ 10013f8f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f8f-10013f8f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


