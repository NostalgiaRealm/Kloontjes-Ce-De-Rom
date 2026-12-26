
/* ==== __break @ 10002e45 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002e45-10002e45
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


