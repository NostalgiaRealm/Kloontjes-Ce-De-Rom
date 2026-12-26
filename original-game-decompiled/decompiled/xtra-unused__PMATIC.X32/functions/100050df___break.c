
/* ==== __break @ 100050df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100050df-100050df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


