
/* ==== __break @ 1000b4ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000b4ee-1000b4ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


