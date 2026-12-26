
/* ==== __break @ 100126df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100126df-100126df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


