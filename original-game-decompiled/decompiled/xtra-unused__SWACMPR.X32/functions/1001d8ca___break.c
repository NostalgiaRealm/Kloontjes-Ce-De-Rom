
/* ==== __break @ 1001d8ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001d8ca-1001d8ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


