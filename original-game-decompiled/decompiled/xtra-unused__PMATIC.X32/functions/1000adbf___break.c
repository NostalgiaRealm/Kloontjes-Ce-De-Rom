
/* ==== __break @ 1000adbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000adbf-1000adbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


