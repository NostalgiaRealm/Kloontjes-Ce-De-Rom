
/* ==== FUN_00446a13 @ 00446a13 ==== 
 * signature: undefined4 __stdcall FUN_00446a13(int param_1, int * param_2)
 * body: 00446a13-00446a58
 */

undefined4 FUN_00446a13(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = param_1 + 0xfc0;
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  if (*(char *)(iVar1 + 6) == -10) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_1 + 0x30;
    }
    else {
      iVar1 = param_1 + 0xfc0;
    }
    *param_2 = (int)*(short *)(iVar1 + 4);
  }
  else {
    *param_2 = 0;
  }
  return 0;
}


