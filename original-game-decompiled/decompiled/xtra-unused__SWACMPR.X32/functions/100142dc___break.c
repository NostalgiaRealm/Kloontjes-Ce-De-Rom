
/* ==== __break @ 100142dc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142dc-100142dc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


