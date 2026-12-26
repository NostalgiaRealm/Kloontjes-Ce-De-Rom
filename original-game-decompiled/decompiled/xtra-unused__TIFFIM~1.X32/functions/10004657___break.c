
/* ==== __break @ 10004657 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004657-10004657
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


