
/* ==== FUN_0040e5e1 @ 0040e5e1 ==== 
 * signature: undefined __stdcall FUN_0040e5e1(void)
 * body: 0040e5e1-0040e605
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e5e1(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0040e607();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = Ordinal_2();
  }
  _DAT_0052d114 = iVar2;
  DAT_0052e5f2 = '\x01' - (iVar2 == 0);
  return;
}


