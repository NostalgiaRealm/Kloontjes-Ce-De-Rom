
/* ==== FUN_100038b0 @ 100038b0 ==== 
 * signature: int __stdcall FUN_100038b0(int param_1)
 * body: 100038b0-10003b01
 */

int FUN_100038b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = DAT_10037660;
  iVar3 = DAT_10037660 * 2;
  if (param_1 != 0) {
    DAT_10037688 = DAT_100376a0 + -1;
    DAT_1003763c = DAT_100376b4;
    DAT_10037698 = 0;
    DAT_10037694 = DAT_10037664;
  }
  iVar4 = 0;
  DAT_10037658 = DAT_10037648;
  DAT_1003766c = DAT_10037648;
  DAT_10037690 = DAT_10037694;
  DAT_10037654 = DAT_10037668;
  DAT_1003765c = DAT_10037668;
  DAT_100376b0 = DAT_100376a4;
  DAT_10037674 = DAT_100376a4;
  iVar2 = 1;
  iVar5 = DAT_1003763c;
  if (DAT_1003763c <= DAT_10037688) {
    do {
      iVar2 = FUN_10003b10(iVar2);
      if (iVar2 == 0) {
        if (iVar4 != 0) break;
      }
      else if (iVar4 == 0) {
        if (DAT_1003763c < iVar5) {
          DAT_10037668 = DAT_1003765c;
          DAT_100376a4 = DAT_10037674;
          DAT_10037648 = DAT_1003766c;
          DAT_10037694 = DAT_10037690;
          DAT_1003763c = iVar5;
        }
        iVar4 = 1;
      }
      iVar5 = iVar5 + 1;
      DAT_1003765c = DAT_1003765c + DAT_10037670 * 4;
      DAT_1003766c = DAT_1003766c + DAT_10037690;
      DAT_10037654 = DAT_10037654 + DAT_10037670 * 4;
      iVar2 = 0;
      DAT_100376b0 = DAT_100376b0 + DAT_10037670;
      DAT_10037674 = DAT_10037674 + DAT_10037670;
      DAT_10037658 = DAT_10037658 + DAT_10037690;
      DAT_10037690 = DAT_10037690 + iVar3;
    } while (iVar5 <= DAT_10037688);
  }
  iVar5 = DAT_1003763c + -1;
  DAT_10037690 = DAT_10037694 + iVar1 * -2;
  DAT_10037658 = DAT_10037648 - DAT_10037690;
  DAT_10037654 = DAT_10037668 + DAT_10037670 * -4;
  DAT_10037674 = DAT_100376a4 - DAT_10037670;
  iVar3 = 1;
  DAT_1003765c = DAT_10037654;
  DAT_1003766c = DAT_10037658;
  DAT_100376b0 = DAT_10037674;
  if (DAT_10037698 <= iVar5) {
    do {
      iVar3 = FUN_10003b10(iVar3);
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else if (iVar4 == 0) {
        iVar4 = 1;
        DAT_10037668 = DAT_1003765c;
        DAT_100376a4 = DAT_10037674;
        DAT_10037648 = DAT_1003766c;
        DAT_10037694 = DAT_10037690;
        DAT_1003763c = iVar5;
      }
      iVar5 = iVar5 + -1;
      DAT_1003765c = DAT_1003765c + DAT_10037670 * -4;
      DAT_10037690 = DAT_10037690 + iVar1 * -2;
      DAT_1003766c = DAT_1003766c - DAT_10037690;
      DAT_10037654 = DAT_10037654 + DAT_10037670 * -4;
      iVar3 = 0;
      DAT_100376b0 = DAT_100376b0 - DAT_10037670;
      DAT_10037674 = DAT_10037674 - DAT_10037670;
      DAT_10037658 = DAT_10037658 - DAT_10037690;
    } while (DAT_10037698 <= iVar5);
  }
  return iVar4;
}


