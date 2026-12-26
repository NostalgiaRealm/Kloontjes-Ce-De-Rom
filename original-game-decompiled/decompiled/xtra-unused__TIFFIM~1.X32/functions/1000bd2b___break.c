
/* ==== __break @ 1000bd2b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000bd2b-1000bd2b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


