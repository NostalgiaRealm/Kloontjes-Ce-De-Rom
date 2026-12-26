
/* ==== FUN_10003760 @ 10003760 ==== 
 * signature: int __stdcall FUN_10003760(void)
 * body: 10003760-100038a8
 */

int FUN_10003760(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_10037660;
  iVar5 = 0;
  iVar1 = DAT_10037660 * 2;
  DAT_10037648 = DAT_1003764c;
  DAT_1003767c = DAT_10037630;
  DAT_10037668 = DAT_10037640;
  DAT_100376a4 = DAT_100376a8;
  iVar3 = 1;
  iVar4 = DAT_1003768c;
  if (DAT_1003768c < DAT_100376a0) {
    do {
      iVar3 = FUN_100038b0(iVar3);
      if (iVar3 == 0) {
        if (iVar5 != 0) break;
      }
      else {
        iVar5 = 1;
      }
      iVar4 = iVar4 + 1;
      DAT_10037668 = DAT_10037668 + DAT_10037638 * 4;
      DAT_10037648 = DAT_10037648 + DAT_1003767c;
      DAT_1003767c = DAT_1003767c + iVar1;
      iVar3 = 0;
      DAT_100376a4 = DAT_100376a4 + DAT_10037638;
    } while (iVar4 < DAT_100376a0);
  }
  DAT_1003767c = DAT_10037630 + iVar2 * -2;
  DAT_10037648 = DAT_1003764c - DAT_1003767c;
  DAT_10037668 = DAT_10037640 + DAT_10037638 * -4;
  DAT_100376a4 = DAT_100376a8 - DAT_10037638;
  iVar4 = 1;
  iVar1 = DAT_1003768c;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return iVar5;
    }
    iVar4 = FUN_100038b0(iVar4);
    if (iVar4 == 0) {
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    else {
      iVar5 = 1;
    }
    DAT_1003767c = DAT_1003767c + iVar2 * -2;
    DAT_10037668 = DAT_10037668 + DAT_10037638 * -4;
    DAT_10037648 = DAT_10037648 - DAT_1003767c;
    DAT_100376a4 = DAT_100376a4 - DAT_10037638;
    iVar4 = 0;
  } while( true );
}


