
/* ==== __break @ 1000d207 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000d207-1000d207
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


