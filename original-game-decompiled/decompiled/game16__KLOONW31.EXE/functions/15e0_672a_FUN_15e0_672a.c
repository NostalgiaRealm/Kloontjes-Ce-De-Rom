
/* ==== FUN_15e0_672a @ 15e0:672a ==== 
 * signature: undefined1 __stdcall16far FUN_15e0_672a(long param_1, long param_2, undefined2 * param_3, undefined2 param_4)
 * body: 15e0:672a-15e0:6765
 */

undefined1 __stdcall16far
FUN_15e0_672a(long param_1,long param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  undefined1 local_3;
  
  local_3 = 1;
  lVar2 = FUN_1078_06d2(param_1,param_2,(undefined2 *)CONCAT22(param_4,param_3));
  if (lVar2 != -1) {
    uVar1 = FUN_15d0_09ec(lVar2,(undefined2 *)CONCAT22(param_4,param_3));
    local_3 = (undefined1)uVar1;
  }
  return local_3;
}


