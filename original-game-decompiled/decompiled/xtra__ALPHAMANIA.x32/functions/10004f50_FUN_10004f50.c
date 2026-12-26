
/* ==== FUN_10004f50 @ 10004f50 ==== 
 * signature: int __fastcall FUN_10004f50(int param_1)
 * body: 10004f50-10004f75
 */

int __fastcall FUN_10004f50(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar1 = (*(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30)) *
            *(int *)(param_1 + 0x14);
  }
  else {
    iVar1 = FUN_10004d40(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return iVar1 + 0x88;
}


