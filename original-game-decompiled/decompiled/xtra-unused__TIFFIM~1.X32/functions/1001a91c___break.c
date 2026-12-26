
/* ==== __break @ 1001a91c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1001a91c-1001a91c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


