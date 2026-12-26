
/* ==== FUN_11d0_00e2 @ 11d0:00e2 ==== 
 * signature: int __stdcall16far FUN_11d0_00e2(undefined4 * param_1, long * param_2, undefined2 param_3)
 * body: 11d0:00e2-11d0:0120;11d0:0122-11d0:01b6
 */

int __stdcall16far FUN_11d0_00e2(undefined4 *param_1,long *param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int local_8;
  undefined4 local_6;
  
  local_6 = *param_2;
  uVar4 = *(undefined2 *)((int)param_2 + 2);
  iVar2 = (int)local_6;
  local_8 = *(int *)(iVar2 + 0x28);
  if (local_8 < 0) {
    local_8 = *(int *)(iVar2 + 8);
    FUN_1158_0098((long)local_8,param_2,param_3);
    cVar1 = FUN_1180_0648();
    if (cVar1 == '\0') {
      return -1;
    }
    iVar2 = (int)*param_2;
    local_6 = (ulong)*(uint *)((int)param_2 + 2) << 0x10;
  }
  else {
    *(undefined2 *)(iVar2 + 0x28) = *(undefined2 *)(iVar2 + local_8 * 0xc + 0x6a);
  }
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(int *)(iVar3 + 0x12) = local_8;
  *(undefined2 *)(iVar3 + 0x14) = DAT_1620_bcfc;
  *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
  *(byte *)(iVar2 + 0x26) = *(byte *)(iVar2 + 0x26) | 1;
  *(undefined4 *)(local_8 * 0xc + iVar2 + 0x60) = param_1;
  iVar2 = iVar2 + local_8 * 0xc;
  *(undefined4 *)(iVar2 + 100) = 0xffffffff;
  *(undefined2 *)(iVar2 + 0x68) = 0;
  return local_8;
}


