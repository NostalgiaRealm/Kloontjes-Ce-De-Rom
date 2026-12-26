
/* ==== __break @ 1001daba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001daba-1001daba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


