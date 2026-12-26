
/* ==== __break @ 10001ccd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10001ccd-10001ccd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


