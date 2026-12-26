
/* ==== FUN_1001cc58 @ 1001cc58 ==== 
 * signature: undefined __fastcall FUN_1001cc58(int param_1)
 * body: 1001cc58-1001cc85
 */

void __fastcall FUN_1001cc58(int param_1)

{
  int iVar1;
  
  FUN_100124cb((void *)(param_1 + 0x40),0,-1);
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x54) == iVar1)) {
    FUN_100182fb((int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}


