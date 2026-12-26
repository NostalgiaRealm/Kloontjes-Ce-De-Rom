
/* ==== FUN_10019c0b @ 10019c0b ==== 
 * signature: undefined FUN_10019c0b(void)
 * body: 10019c0b-10019c1e
 */

int FUN_10019c0b(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_10019b4f();
  if (DAT_1001ef08 != '\0') {
    piVar3 = (int *)0x1001fc30;
    iVar1 = 0;
    FUN_10015a17(2);
    if ((undefined *)0x1001fc2f < PTR_DAT_100200d0) {
      do {
        iVar2 = FUN_1001a2b9(piVar3);
        if (iVar2 != -1) {
          iVar1 = iVar1 + 1;
        }
        piVar3 = piVar3 + 8;
      } while (piVar3 <= PTR_DAT_100200d0);
    }
    FUN_10015a7f(2);
    return iVar1;
  }
  return iVar1;
}


