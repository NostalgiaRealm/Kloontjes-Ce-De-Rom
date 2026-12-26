
/* ==== __break @ 1001312f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001312f-1001312f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


