
/* ==== __break @ 10001cbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001cbf-10001cbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


