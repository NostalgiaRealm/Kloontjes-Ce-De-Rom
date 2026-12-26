
/* ==== FUN_1001a20a @ 1001a20a ==== 
 * signature: undefined FUN_1001a20a(void)
 * body: 1001a20a-1001a24e
 */

int FUN_1001a20a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x1001fc30;
  iVar3 = 0;
  FUN_10015a17(2);
  if ((undefined *)0x1001fc2f < PTR_DAT_100200d0) {
    do {
      iVar1 = FUN_1001a2b9(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 <= PTR_DAT_100200d0);
  }
  FUN_10015a7f(2);
  return iVar3;
}


