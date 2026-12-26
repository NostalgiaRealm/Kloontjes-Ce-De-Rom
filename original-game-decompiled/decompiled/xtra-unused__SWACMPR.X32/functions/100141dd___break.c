
/* ==== __break @ 100141dd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141dd-100141dd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


