
/* ==== __break @ 100142bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142bc-100142bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


