
/* ==== __break @ 100136c7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100136c7-100136c7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


