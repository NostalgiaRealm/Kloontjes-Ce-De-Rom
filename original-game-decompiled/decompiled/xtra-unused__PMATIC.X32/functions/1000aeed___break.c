
/* ==== __break @ 1000aeed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000aeed-1000aeed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


