
/* ==== __break @ 1000aee8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000aee8-1000aee8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


