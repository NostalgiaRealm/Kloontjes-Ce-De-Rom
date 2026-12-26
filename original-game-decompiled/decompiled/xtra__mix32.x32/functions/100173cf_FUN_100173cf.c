
/* ==== FUN_100173cf @ 100173cf ==== 
 * signature: undefined FUN_100173cf(void)
 * body: 100173cf-100173e2
 */

int FUN_100173cf(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_10017313();
  if (DAT_1001d120 != '\0') {
    piVar3 = (int *)0x1001db68;
    iVar1 = 0;
    FUN_10012d81(2);
    if ((undefined *)0x1001db67 < PTR_DAT_1001e008) {
      do {
        iVar2 = FUN_10018045(piVar3);
        if (iVar2 != -1) {
          iVar1 = iVar1 + 1;
        }
        piVar3 = piVar3 + 8;
      } while (piVar3 <= PTR_DAT_1001e008);
    }
    FUN_10012de9(2);
    return iVar1;
  }
  return iVar1;
}


