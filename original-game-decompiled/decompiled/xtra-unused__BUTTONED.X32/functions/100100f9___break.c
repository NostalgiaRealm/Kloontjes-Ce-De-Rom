
/* ==== __break @ 100100f9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100f9-100100f9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


