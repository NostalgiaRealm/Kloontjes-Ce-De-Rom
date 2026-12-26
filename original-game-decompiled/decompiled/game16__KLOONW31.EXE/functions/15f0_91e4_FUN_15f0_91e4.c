
/* ==== FUN_15f0_91e4 @ 15f0:91e4 ==== 
 * signature: int __stdcall16far FUN_15f0_91e4(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 15f0:91e4-15f0:9228;15f0:922a-15f0:9240;15f0:9242-15f0:92e8
 */

int __stdcall16far FUN_15f0_91e4(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_16;
  long *local_12;
  long *local_e;
  int local_a;
  char local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  FUN_15e8_b41a(&local_a,unaff_SS,param_3);
  if (local_a < 0) {
    FUN_15f0_917a((undefined2 *)CONCAT22(unaff_SS,&local_e),param_3);
    local_7 = '\x01';
    if (local_e != (long *)0x0) {
      local_6 = *(long *)((int)*local_e + 4);
    }
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbcee >> 0x10);
    iVar3 = (int)*(undefined4 *)*(undefined4 *)0xbcee;
    if ((long)local_a < *(long *)(iVar3 + 8)) {
      local_e = (long *)*(undefined4 *)(local_a * 0xc + iVar3 + 0x60);
    }
    else {
      local_e = (long *)0x0;
    }
  }
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_15e8_b652((undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),(long *)local_e,
                (int)((ulong)local_e >> 0x10),(int)(undefined4 *)param_3,uVar4);
  if ((local_7 != '\0') && (local_e != (long *)0x0)) {
    plVar1 = (long *)((int)*local_e + 4);
    *plVar1 = *plVar1 + local_6;
  }
  uVar2 = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,&local_16),(undefined4 *)param_3,uVar4);
  local_6._2_2_ = uVar2;
  if (uVar2 == 0) {
    if (local_e == (long *)0x0) {
      FUN_1058_078a(local_16,local_12);
    }
    else {
      *(undefined4 *)((int)*local_e + 0x22) = local_12;
      if (local_12 != (long *)0x0) {
        FUN_1058_0880(local_e);
      }
    }
  }
  return local_6._2_2_;
}


