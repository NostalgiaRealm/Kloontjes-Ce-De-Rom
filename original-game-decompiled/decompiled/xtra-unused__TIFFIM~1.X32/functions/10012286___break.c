
/* ==== __break @ 10012286 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012286-10012286
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


