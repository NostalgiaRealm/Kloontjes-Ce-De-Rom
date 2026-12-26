
/* ==== __break @ 10011756 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011756-10011756
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


