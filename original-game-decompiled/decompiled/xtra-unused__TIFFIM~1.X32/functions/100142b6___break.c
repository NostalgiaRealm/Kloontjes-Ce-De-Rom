
/* ==== __break @ 100142b6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100142b6-100142b6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


