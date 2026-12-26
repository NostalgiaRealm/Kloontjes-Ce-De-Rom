
/* ==== FUN_1050_179c @ 1050:179c ==== 
 * signature: undefined __cdecl16far FUN_1050_179c(void)
 * body: 1050:179c-1050:17d1
 */

void __cdecl16far FUN_1050_179c(void)

{
  long *plVar1;
  undefined2 *puVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  puVar2 = (undefined2 *)0xd9f0;
  plVar1 = (long *)0xda00;
  do {
    uVar3 = unaff_CS;
    if (*plVar1 != 0) {
      uVar3 = 0x1778;
      GLOBALUNLOCK(unaff_CS,*puVar2);
      *plVar1 = 0;
    }
    puVar2 = puVar2 + 1;
    plVar1 = plVar1 + 1;
    unaff_CS = uVar3;
  } while (plVar1 < (long *)0xda20);
  return;
}


