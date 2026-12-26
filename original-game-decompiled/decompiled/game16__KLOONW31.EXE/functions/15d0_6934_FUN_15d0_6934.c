
/* ==== FUN_15d0_6934 @ 15d0:6934 ==== 
 * signature: undefined __stdcall16far FUN_15d0_6934(undefined4 param_1)
 * body: 15d0:6934-15d0:69a6;15d0:69a8-15d0:6a31
 */

void __stdcall16far FUN_15d0_6934(undefined4 param_1)

{
  int iVar1;
  undefined2 local_8;
  
  if (*(int *)((int)param_1 + 0x12) == 0) {
    *(uint *)((int)param_1 + 0x34) = (uint)*(byte *)((int)param_1 + 0xc);
    iVar1 = *(int *)((int)param_1 + 0x2c) / 0xc;
    *(int *)((int)param_1 + 0x36) = iVar1;
    *(int *)((int)param_1 + 0x30) = iVar1 % *(int *)((int)param_1 + 0x34);
    *(undefined2 *)((int)param_1 + 0x38) = 0;
    *(undefined2 *)((int)param_1 + 0x22) = 0;
    *(undefined2 *)((int)param_1 + 0x24) = 1;
    *(int *)((int)param_1 + 0x26) = *(int *)((int)param_1 + 0x36) / *(int *)((int)param_1 + 0x34);
    FUN_15d0_4ef0((int)param_1,param_1._2_2_);
    *(undefined2 *)((int)param_1 + 0x12) = 1;
    return;
  }
  local_8 = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    iVar1 = *(int *)((int)param_1 + 0x38);
    if (iVar1 < *(int *)((int)param_1 + 0x1e)) {
      do {
        FUN_15d0_4944(0xcc0020,CONCAT22(iVar1,*(undefined2 *)((int)param_1 + 0x1c)),
                      CONCAT22(*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38),
                               *(undefined2 *)((int)param_1 + 0x2e)),
                      CONCAT22(iVar1,*(undefined2 *)((int)param_1 + 0x1c)),(int)param_1,
                      param_1._2_2_);
        iVar1 = iVar1 + *(int *)((int)param_1 + 0x36);
      } while (iVar1 < *(int *)((int)param_1 + 0x1e));
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    local_8 = local_8 + 1;
  } while (local_8 < *(int *)((int)param_1 + 0x2a));
  return;
}


