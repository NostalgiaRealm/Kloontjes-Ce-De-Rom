
/* ==== __break @ 1001dabb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001dabb-1001dabb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


