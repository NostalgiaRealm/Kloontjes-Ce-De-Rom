
/* ==== __break @ 10002e4a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002e4a-10002e4a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


