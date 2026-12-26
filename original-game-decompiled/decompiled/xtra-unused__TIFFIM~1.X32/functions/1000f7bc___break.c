
/* ==== __break @ 1000f7bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000f7bc-1000f7bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


