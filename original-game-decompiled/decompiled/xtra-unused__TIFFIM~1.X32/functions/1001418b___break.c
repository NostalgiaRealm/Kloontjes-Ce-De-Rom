
/* ==== __break @ 1001418b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001418b-1001418b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


