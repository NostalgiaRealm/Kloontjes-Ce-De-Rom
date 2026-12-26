
/* ==== FUN_1000_0949 @ 1000:0949 ==== 
 * signature: undefined FUN_1000_0949(void)
 * body: 1000:0949-1000:094a
 */

void FUN_1000_0949(void)

{
  int iVar1;
  int in_BX;
  int iVar2;
  int unaff_DI;
  int iVar3;
  undefined2 unaff_ES;
  
  iVar2 = 0;
  iVar3 = unaff_DI + 1;
  do {
    LOCK();
    iVar1 = *(int *)(iVar3 + -1);
    *(int *)(iVar3 + -1) = in_BX;
    UNLOCK();
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_1000_08c0();
      return;
    }
    iVar3 = iVar1 + 1;
  } while (iVar3 != 0);
  return;
}


