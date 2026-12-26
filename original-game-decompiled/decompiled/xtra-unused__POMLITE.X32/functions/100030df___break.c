
/* ==== __break @ 100030df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100030df-100030df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


