
/* ==== __break @ 100141da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141da-100141da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


