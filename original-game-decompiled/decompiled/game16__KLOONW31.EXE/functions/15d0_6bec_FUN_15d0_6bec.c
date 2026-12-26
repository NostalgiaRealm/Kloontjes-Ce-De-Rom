
/* ==== FUN_15d0_6bec @ 15d0:6bec ==== 
 * signature: undefined __stdcall16far FUN_15d0_6bec(undefined2 param_1, undefined4 param_2)
 * body: 15d0:6bec-15d0:6c18;15d0:6c1a-15d0:6ca9
 */

void __stdcall16far FUN_15d0_6bec(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_8;
  
  if (*(int *)((int)param_2 + 0x12) == 0) {
    FUN_15d0_5290(param_1,(int)param_2,param_2._2_2_);
    return;
  }
  local_8 = 0;
  do {
    *(int *)((int)param_2 + 0x22) = *(int *)((int)param_2 + 0x22) + 1;
    if (*(int *)((int)param_2 + 0x26) < *(int *)((int)param_2 + 0x22)) {
      *(undefined2 *)((int)param_2 + 0x10) = 0;
      return;
    }
    iVar3 = 0;
    if (0 < *(int *)((int)param_2 + 0x28)) {
      do {
        iVar1 = *(int *)((int)param_2 + 0x34) * *(int *)((int)param_2 + 0x60) +
                *(int *)((int)param_2 + 0x1a);
        iVar2 = *(int *)((int)param_2 + 0x36) * *(int *)((int)param_2 + 0x68) +
                *(int *)((int)param_2 + 0x1c);
        FUN_15d0_4944(0xcc0020,CONCAT22(iVar1,iVar2),
                      CONCAT22(*(int *)((int)param_2 + 0x34),*(int *)((int)param_2 + 0x36)),
                      CONCAT22(iVar1,iVar2),(int)param_2,param_2._2_2_);
        FUN_15d0_4b2a((ulong *)CONCAT22(param_2._2_2_,(ulong *)((int)param_2 + 0x56)));
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)((int)param_2 + 0x28));
    }
    local_8 = local_8 + 1;
  } while (local_8 < *(int *)((int)param_2 + 0x2a));
  return;
}


