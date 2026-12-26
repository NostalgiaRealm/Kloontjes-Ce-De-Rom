
/* ==== __break @ 10005fae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10005fae-10005fae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


