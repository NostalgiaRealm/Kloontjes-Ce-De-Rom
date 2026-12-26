
/* ==== __break @ 10001dcd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001dcd-10001dcd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


