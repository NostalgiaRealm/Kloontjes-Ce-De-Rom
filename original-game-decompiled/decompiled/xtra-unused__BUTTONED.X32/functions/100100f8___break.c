
/* ==== __break @ 100100f8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100100f8-100100f8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


