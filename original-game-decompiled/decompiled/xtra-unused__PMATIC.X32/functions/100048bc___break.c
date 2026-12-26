
/* ==== __break @ 100048bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048bc-100048bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


