
/* ==== __break @ 1000c209 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000c209-1000c209
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


