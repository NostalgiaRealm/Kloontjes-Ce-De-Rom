
/* ==== __break @ 1001da7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001da7f-1001da7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


