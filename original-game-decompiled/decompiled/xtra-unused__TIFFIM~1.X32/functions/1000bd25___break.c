
/* ==== __break @ 1000bd25 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000bd25-1000bd25
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


