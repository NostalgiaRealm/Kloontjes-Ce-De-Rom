
/* ==== __break @ 100058df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100058df-100058df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


