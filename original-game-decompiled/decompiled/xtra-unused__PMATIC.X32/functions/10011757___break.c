
/* ==== __break @ 10011757 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10011757-10011757
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


