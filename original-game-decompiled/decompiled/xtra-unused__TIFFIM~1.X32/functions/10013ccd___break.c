
/* ==== __break @ 10013ccd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10013ccd-10013ccd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


