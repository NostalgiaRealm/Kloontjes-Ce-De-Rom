
/* ==== FUN_15e0_449c @ 15e0:449c ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_449c(undefined4 * param_1, undefined2 param_2, long * param_3)
 * body: 15e0:449c-15e0:44f2;15e0:44f4-15e0:4507
 */

undefined4 __stdcall16far FUN_15e0_449c(undefined4 *param_1,undefined2 param_2,long *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  long local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  lVar2 = FUN_14e0_0328((undefined4 *)CONCAT22(param_2,param_1),(long *)param_3,
                        (int)((ulong)param_3 >> 0x10));
  uStack_4 = (undefined2)((ulong)lVar2 >> 0x10);
  local_6 = (undefined2)lVar2;
  if (lVar2 != 0) {
    lVar2 = FUN_14e0_009e((long *)CONCAT22(unaff_SS,&local_a),param_3);
    uStack_4 = (undefined2)((ulong)lVar2 >> 0x10);
    local_6 = (undefined2)lVar2;
    if (lVar2 == 0) {
      iVar1 = FUN_14e0_04cc((uint)local_a,(int)((ulong)local_a >> 0x10));
      if (iVar1 == -200) {
        local_6 = 1;
        uStack_4 = 0x8004;
      }
      else {
        *(undefined2 *)param_1 = 0xffff;
        *(int *)((int)param_1 + 2) = iVar1;
      }
    }
  }
  return CONCAT22(uStack_4,local_6);
}


