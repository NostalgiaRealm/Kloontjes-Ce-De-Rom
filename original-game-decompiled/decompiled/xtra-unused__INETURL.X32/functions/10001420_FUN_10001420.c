
/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: bool __fastcall FUN_10001420(int param_1)
 * body: 10001420-1000144d
 */

bool __fastcall FUN_10001420(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x1c0);
  local_4 = 0;
  (*DAT_10011ce0)(iVar1,0x4004667f,&local_4);
  return (bool)('\x01' - (iVar1 == 0));
}


