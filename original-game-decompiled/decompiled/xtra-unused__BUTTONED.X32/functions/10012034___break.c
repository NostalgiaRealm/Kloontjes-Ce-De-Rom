
/* ==== __break @ 10012034 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012034-10012034
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


