
/* ==== FUN_15d0_56ca @ 15d0:56ca ==== 
 * signature: undefined __stdcall16far FUN_15d0_56ca(undefined4 param_1)
 * body: 15d0:56ca-15d0:56f8;15d0:56fa-15d0:576b;15d0:577c-15d0:57f4;15d0:57f6-15d0:583a;15d0:583c-15d0:58b6;15d0:58b8-15d0:58c6
 */

void __stdcall16far FUN_15d0_56ca(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  undefined4 local_e;
  int local_a;
  int local_8;
  
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_15d0_4f24(param_1);
    return;
  }
  local_a = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    iVar3 = *(int *)((int)param_1 + 0x1a);
    iVar1 = *(int *)((int)param_1 + 0x1c);
    local_18 = CONCAT22(iVar3,iVar1);
    uVar2 = *(undefined2 *)((int)param_1 + 0x2e);
    local_e = CONCAT22(*(undefined2 *)((int)param_1 + 0x2c),uVar2);
    local_14 = iVar3;
    local_8 = iVar1;
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0x1e:
      local_14 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      local_e = (ulong)*(uint *)((int)param_1 + 0x30) << 0x10;
    case 0x1d:
      local_e = CONCAT22(local_e._2_2_,*(int *)((int)param_1 + 0x32));
      local_18 = CONCAT22(iVar3,-(*(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x20)));
      break;
    case 0x1f:
      local_e = CONCAT22(*(int *)((int)param_1 + 0x30),*(int *)((int)param_1 + 0x32));
      local_18 = CONCAT22(-(*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x1e)),
                          -(*(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x20)));
      break;
    case 0x20:
      local_e = CONCAT22(*(undefined2 *)((int)param_1 + 0x30),uVar2);
      local_14 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      break;
    case 0x21:
      iVar3 = *(int *)((int)param_1 + 0x30);
      local_e = CONCAT22(iVar3,uVar2);
      goto LAB_15d0_585b;
    case 0x22:
      local_8 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      goto LAB_15d0_5807;
    case 0x23:
      local_8 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      local_e = (ulong)*(uint *)((int)param_1 + 0x30) << 0x10;
      local_14 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
LAB_15d0_5807:
      local_e = CONCAT22(local_e._2_2_,*(undefined2 *)((int)param_1 + 0x32));
      break;
    case 0x24:
      iVar3 = *(int *)((int)param_1 + 0x30);
      local_e = CONCAT22(iVar3,*(undefined2 *)((int)param_1 + 0x32));
      local_8 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
LAB_15d0_585b:
      local_18 = CONCAT22(-(iVar3 - *(int *)((int)param_1 + 0x1e)),iVar1);
    }
    if ((0 < local_e._2_2_) && (0 < (int)local_e)) {
      FUN_15d0_4944(0xcc0020,local_18,local_e,CONCAT22(local_14,local_8),(int)param_1,param_1._2_2_)
      ;
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_a = local_a + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_a) {
      return;
    }
  } while( true );
}


