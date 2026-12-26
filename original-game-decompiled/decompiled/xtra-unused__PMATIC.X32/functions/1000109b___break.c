
/* ==== __break @ 1000109b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000109b-1000109b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


