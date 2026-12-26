
/* ==== __break @ 10002782 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10002782-10002782
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


