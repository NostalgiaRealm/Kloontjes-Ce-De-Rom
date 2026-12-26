
/* ==== FUN_15e0_6682 @ 15e0:6682 ==== 
 * signature: undefined __stdcall16far FUN_15e0_6682(undefined2 * param_1, int param_2)
 * body: 15e0:6682-15e0:6728
 */

void __stdcall16far FUN_15e0_6682(undefined2 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_SS;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_1e;
  undefined4 local_1a;
  long local_16;
  long local_12;
  long local_e;
  int *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  piVar3 = (int *)FUN_15d0_1d4e(param_1,param_2);
  local_8 = (undefined2)((ulong)piVar3 >> 0x10);
  piVar1 = (int *)piVar3;
  if (piVar3 != (int *)0x0) {
    uVar4 = FUN_10c8_06ee((undefined4 *)piVar3);
    iVar2 = (int)((ulong)uVar4 >> 0x10) - (uint)((int)uVar4 == 0);
    local_6 = CONCAT22(iVar2,(int)uVar4 + -1);
    local_a = piVar1;
    if (-1 < iVar2) {
      do {
        FUN_1388_02a4((undefined4 *)CONCAT22(unaff_SS,&local_1e),
                      (undefined4 *)CONCAT22(unaff_SS,&local_1a),(long *)CONCAT22(unaff_SS,&local_e)
                      ,(int)local_6,(int)((ulong)local_6 >> 0x10),(int *)CONCAT22(local_8,piVar1));
        FUN_15d0_1b42((long *)CONCAT22(unaff_SS,&local_16),&local_12,unaff_SS,local_e,
                      (undefined2 *)CONCAT22(param_2,param_1));
        if ((local_16 == 0) && (local_12 != 0x736e6420)) {
          FUN_1388_00f2(local_6,piVar1,local_8);
          FUN_15c8_f020(local_e,(undefined2 *)CONCAT22(param_2,param_1));
        }
        local_6 = local_6 + -1;
      } while (-1 < local_6);
    }
  }
  return;
}


