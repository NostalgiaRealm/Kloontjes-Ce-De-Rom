
/* ==== __break @ 10013cc5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013cc5-10013cc5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


