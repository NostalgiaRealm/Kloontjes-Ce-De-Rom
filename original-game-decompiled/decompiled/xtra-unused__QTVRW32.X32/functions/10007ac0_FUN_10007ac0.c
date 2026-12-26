
/* ==== FUN_10007ac0 @ 10007ac0 ==== 
 * signature: bool __fastcall FUN_10007ac0(int param_1)
 * body: 10007ac0-10007b65
 */

bool __fastcall FUN_10007ac0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_var;
  undefined4 local_8;
  
  if (DAT_100193f4 == 0) {
    return false;
  }
  iVar2 = FUN_1000aee6();
  if (iVar2 != 0) {
    return false;
  }
  iVar2 = FUN_1000aecc();
  FUN_1000acc4();
  if (iVar2 != 0) {
    return false;
  }
  uVar1 = FUN_100068b0();
  if (CONCAT22(extraout_var,uVar1) == 0) {
    return false;
  }
  *(int *)(param_1 + 0xc) = CONCAT22(extraout_var,uVar1);
  *(int *)(param_1 + 4) = local_8;
  return (bool)('\x01' - (local_8 == 0));
}


