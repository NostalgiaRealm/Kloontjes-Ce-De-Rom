
/* ==== FUN_10017a9b @ 10017a9b ==== 
 * signature: undefined FUN_10017a9b(void)
 * body: 10017a9b-10017adf
 */

int FUN_10017a9b(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)0x1001db68;
  iVar3 = 0;
  FUN_10012d81(2);
  if ((undefined *)0x1001db67 < PTR_DAT_1001e008) {
    do {
      iVar1 = FUN_10018045(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 <= PTR_DAT_1001e008);
  }
  FUN_10012de9(2);
  return iVar3;
}


