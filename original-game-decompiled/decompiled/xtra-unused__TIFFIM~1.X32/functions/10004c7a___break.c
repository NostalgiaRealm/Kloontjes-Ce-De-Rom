
/* ==== __break @ 10004c7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004c7a-10004c7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


