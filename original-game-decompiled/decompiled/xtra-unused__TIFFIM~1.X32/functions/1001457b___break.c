
/* ==== __break @ 1001457b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001457b-1001457b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


