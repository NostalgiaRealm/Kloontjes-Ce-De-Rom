
/* ==== __break @ 1000f56b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000f56b-1000f56b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


