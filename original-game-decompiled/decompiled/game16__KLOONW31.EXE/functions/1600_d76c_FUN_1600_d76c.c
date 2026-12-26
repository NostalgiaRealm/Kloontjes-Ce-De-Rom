
/* ==== FUN_1600_d76c @ 1600:d76c ==== 
 * signature: undefined4 __stdcall16far FUN_1600_d76c(undefined2 param_1, undefined2 param_2)
 * body: 1600:d76c-1600:d7bc;1600:d7be-1600:d7dd
 */

undefined4 __stdcall16far FUN_1600_d76c(undefined2 param_1,undefined2 param_2)

{
  long lVar1;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  lVar1 = FUN_1600_66b0(CONCAT22(param_2,param_1));
  if (lVar1 == 0) {
    lVar1 = FUN_1600_6e2e(CONCAT22(param_2,param_1));
    if (lVar1 == 0) {
      lVar1 = FUN_1600_7bc0(CONCAT22(param_2,param_1));
      if (lVar1 == 0) {
        lVar1 = FUN_1600_8ffc(CONCAT22(param_2,param_1));
        if (lVar1 == 0) {
          local_6 = 0;
          goto LAB_1600_d7d3;
        }
      }
    }
  }
  local_6 = (undefined2)lVar1;
  uStack_4 = (undefined2)((ulong)lVar1 >> 0x10);
LAB_1600_d7d3:
  return CONCAT22(uStack_4,local_6);
}


