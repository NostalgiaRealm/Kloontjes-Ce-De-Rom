
/* ==== __break @ 10004659 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004659-10004659
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


