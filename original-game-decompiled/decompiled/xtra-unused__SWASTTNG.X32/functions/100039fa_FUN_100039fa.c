
/* ==== FUN_100039fa @ 100039fa ==== 
 * signature: int __cdecl FUN_100039fa(uint param_1, int param_2)
 * body: 100039fa-10003a44
 */

int __cdecl FUN_100039fa(uint param_1,int param_2)

{
  int iVar1;
  
  do {
    FUN_10003644(9);
    iVar1 = FUN_10003a57(param_1);
    FUN_100036c6(9);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (DAT_10008504 == (code *)0x0) {
      return 0;
    }
    iVar1 = (*DAT_10008504)(param_1);
  } while (iVar1 != 0);
  return 0;
}


