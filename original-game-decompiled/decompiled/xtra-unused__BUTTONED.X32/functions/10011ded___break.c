
/* ==== __break @ 10011ded ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011ded-10011ded
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


