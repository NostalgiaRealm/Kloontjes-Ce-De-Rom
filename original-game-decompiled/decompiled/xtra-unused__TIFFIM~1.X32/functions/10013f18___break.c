
/* ==== __break @ 10013f18 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013f18-10013f18
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


