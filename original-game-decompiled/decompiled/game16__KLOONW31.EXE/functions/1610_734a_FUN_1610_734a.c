
/* ==== FUN_1610_734a @ 1610:734a ==== 
 * signature: undefined2 __cdecl16far FUN_1610_734a(void)
 * body: 1610:734a-1610:7382
 */

undefined2 __cdecl16far FUN_1610_734a(void)

{
  int iVar1;
  
  iVar1 = GETSYSTEMMETRICS();
  if (iVar1 <= *(int *)0xec96 - *(int *)0xec92) {
    iVar1 = GETSYSTEMMETRICS(0x1778,0);
    if (iVar1 <= *(int *)0xec94 - *(int *)0xec90) {
      return 1;
    }
  }
  return 0;
}


