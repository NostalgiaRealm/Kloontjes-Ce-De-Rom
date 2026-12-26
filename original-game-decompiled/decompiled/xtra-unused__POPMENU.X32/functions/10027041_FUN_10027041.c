
/* ==== FUN_10027041 @ 10027041 ==== 
 * signature: undefined4 __fastcall FUN_10027041(int param_1)
 * body: 10027041-10027075
 */

undefined4 __fastcall FUN_10027041(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1002ced0(*(int *)(param_1 + 0x10));
  }
  return uVar1;
}


