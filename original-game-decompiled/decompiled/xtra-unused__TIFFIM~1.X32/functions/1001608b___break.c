
/* ==== __break @ 1001608b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001608b-1001608b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


