
/* ==== __break @ 100142de ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142de-100142de
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


