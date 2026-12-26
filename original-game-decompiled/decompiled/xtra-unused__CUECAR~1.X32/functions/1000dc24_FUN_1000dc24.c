
/* ==== FUN_1000dc24 @ 1000dc24 ==== 
 * signature: undefined4 __fastcall FUN_1000dc24(int param_1)
 * body: 1000dc24-1000dc43
 */

undefined4 __fastcall FUN_1000dc24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (((iVar1 == 0) || (iVar1 == 0xe002)) || (uVar2 = 1, iVar1 == 0xe001)) {
    uVar2 = 0;
  }
  return uVar2;
}


