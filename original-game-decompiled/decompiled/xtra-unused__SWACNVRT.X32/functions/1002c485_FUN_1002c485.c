
/* ==== FUN_1002c485 @ 1002c485 ==== 
 * signature: int __stdcall FUN_1002c485(void)
 * body: 1002c485-1002c4b5
 */

int FUN_1002c485(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)&DAT_1008ca68;
  iVar3 = 0;
  if ((undefined *)0x1008ca67 < PTR_DAT_1008cc88) {
    do {
      iVar1 = FUN_1002cb6e(piVar2);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
      piVar2 = piVar2 + 8;
    } while (piVar2 <= PTR_DAT_1008cc88);
  }
  return iVar3;
}


