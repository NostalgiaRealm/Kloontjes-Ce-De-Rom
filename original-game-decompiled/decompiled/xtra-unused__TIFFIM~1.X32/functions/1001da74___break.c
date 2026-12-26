
/* ==== __break @ 1001da74 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001da74-1001da74
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


