
/* ==== __break @ 10005ebd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005ebd-10005ebd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


