
/* ==== FUN_00446bce @ 00446bce ==== 
 * signature: undefined4 __stdcall FUN_00446bce(int param_1, undefined1 * param_2)
 * body: 00446bce-00446bfb
 */

undefined4 FUN_00446bce(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  else {
    iVar1 = param_1 + 0xfc0;
  }
  if (*(char *)(iVar1 + 6) == -8) {
    *param_2 = 1;
  }
  else {
    *param_2 = 0;
  }
  return 0;
}


