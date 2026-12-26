
/* ==== __break @ 100141fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141fc-100141fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


