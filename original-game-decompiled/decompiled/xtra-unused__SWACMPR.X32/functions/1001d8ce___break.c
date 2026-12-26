
/* ==== __break @ 1001d8ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8ce-1001d8ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


