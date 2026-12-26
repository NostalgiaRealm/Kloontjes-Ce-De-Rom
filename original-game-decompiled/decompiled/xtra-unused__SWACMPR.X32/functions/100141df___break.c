
/* ==== __break @ 100141df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141df-100141df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


