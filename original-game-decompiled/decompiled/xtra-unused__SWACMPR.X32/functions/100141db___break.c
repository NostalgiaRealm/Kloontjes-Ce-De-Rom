
/* ==== __break @ 100141db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100141db-100141db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


