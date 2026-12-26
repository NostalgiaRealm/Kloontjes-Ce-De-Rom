
/* ==== FUN_1001bbb0 @ 1001bbb0 ==== 
 * signature: int __fastcall FUN_1001bbb0(int param_1)
 * body: 1001bbb0-1001bbbf
 */

int __fastcall FUN_1001bbb0(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x18);
  } while (param_1 != 0);
  return iVar1;
}


