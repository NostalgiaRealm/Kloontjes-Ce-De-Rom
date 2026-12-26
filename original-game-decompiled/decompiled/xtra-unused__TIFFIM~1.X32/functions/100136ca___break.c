
/* ==== __break @ 100136ca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100136ca-100136ca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


