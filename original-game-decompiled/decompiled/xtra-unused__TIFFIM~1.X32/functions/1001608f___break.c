
/* ==== __break @ 1001608f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001608f-1001608f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


