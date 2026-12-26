
/* ==== __break @ 1001425e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001425e-1001425e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


