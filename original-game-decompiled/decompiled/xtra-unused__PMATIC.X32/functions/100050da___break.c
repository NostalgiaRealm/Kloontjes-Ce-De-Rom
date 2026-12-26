
/* ==== __break @ 100050da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100050da-100050da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


