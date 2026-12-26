
/* ==== FUN_10001210 @ 10001210 ==== 
 * signature: bool __fastcall FUN_10001210(int param_1)
 * body: 10001210-10001249
 */

bool __fastcall FUN_10001210(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0x10;
  iVar1 = (*DAT_10011d20)(*(undefined4 *)(param_1 + 0x1d4),param_1 + 0x1c4,&local_4);
  *(int *)(param_1 + 0x1c0) = iVar1;
  return iVar1 == -1;
}


