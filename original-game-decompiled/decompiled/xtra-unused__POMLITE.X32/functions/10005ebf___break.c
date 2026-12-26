
/* ==== __break @ 10005ebf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005ebf-10005ebf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


