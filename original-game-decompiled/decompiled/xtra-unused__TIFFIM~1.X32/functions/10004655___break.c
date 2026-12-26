
/* ==== __break @ 10004655 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004655-10004655
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


