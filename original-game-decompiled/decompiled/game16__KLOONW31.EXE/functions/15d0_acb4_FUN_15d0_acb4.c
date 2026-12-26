
/* ==== FUN_15d0_acb4 @ 15d0:acb4 ==== 
 * signature: ulong __stdcall16far FUN_15d0_acb4(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d0:acb4-15d0:ad06;15d0:ad08-15d0:ad40
 */

ulong __stdcall16far FUN_15d0_acb4(long param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  long local_c;
  undefined1 local_7;
  ulong local_6;
  
  uVar1 = FUN_1070_038e(0);
  local_7 = (undefined1)uVar1;
  local_6 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_c),param_1);
  FUN_1070_038e(local_7);
  if (0 < (long)local_6) {
    puVar2 = FUN_1218_060c(local_6,param_2,param_3);
    if (puVar2 == (uint *)0x0) {
      return 0xffffff94;
    }
    uVar1 = FUN_1070_038e(0);
    local_7 = (undefined1)uVar1;
    local_6 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_c),param_1);
    FUN_1070_038e(local_7);
  }
  return local_6;
}


