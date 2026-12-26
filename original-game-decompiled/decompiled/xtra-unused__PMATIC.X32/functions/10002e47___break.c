
/* ==== __break @ 10002e47 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002e47-10002e47
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


