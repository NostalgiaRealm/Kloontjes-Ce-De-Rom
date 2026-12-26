
/* ==== __break @ 1001201a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001201a-1001201a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


