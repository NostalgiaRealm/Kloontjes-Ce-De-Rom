
/* ==== FUN_15c8_fd8a @ 15c8:fd8a ==== 
 * signature: undefined __stdcall16far FUN_15c8_fd8a(long param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 15c8:fd8a-15c8:fe14;15c8:fe16-15c8:fee3
 */

void __stdcall16far
FUN_15c8_fd8a(long param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 uVar4;
  bool bVar5;
  long local_14;
  uint local_4;
  
  uVar1 = *(undefined4 *)(param_4 + 0xe);
  iVar3 = FUN_15d0_00b6(*(long *)(param_4 + 0x3c),param_4,param_5);
  lVar2 = *(long *)(iVar3 + 8);
  bVar5 = *(long *)(param_4 + 0x40) == -1;
  uVar4 = in_DX;
  if (bVar5) {
    if ((*(long *)(param_4 + 0x44) == 0) ||
       ((ulong)(*(long *)(iVar3 + 4) + param_1) <= *(ulong *)(param_4 + 0x44))) {
      local_14 = *(long *)(iVar3 + 4);
LAB_15c8_fe3a:
      local_14 = lVar2 + 8 + local_14;
      local_4 = FUN_1078_0530((int)local_14,(int)((ulong)local_14 >> 0x10),uVar1);
      if (((local_4 == 0) && (local_4 = FUN_1398_0000(), local_4 == 0)) && (bVar5)) {
        *(long *)(iVar3 + 4) = *(long *)(iVar3 + 4) + param_1;
      }
      goto LAB_15c8_fe78;
    }
  }
  else if ((*(long *)(param_4 + 0x44) == 0) ||
          ((ulong)(*(long *)(param_4 + 0x40) + param_1) <= *(ulong *)(param_4 + 0x44))) {
    local_14 = *(long *)(param_4 + 0x40);
    goto LAB_15c8_fe3a;
  }
  local_4 = 0xd2;
LAB_15c8_fe78:
  if (((local_4 != 0) && (*(long *)(param_4 + 0x3c) != -1)) && (*(char *)(param_4 + 0x48) != '\0'))
  {
    iVar3 = FUN_15d0_00b6(0,param_4,param_5);
    *(long *)(iVar3 + 4) = lVar2 + -8;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 1;
    *(undefined4 *)(param_4 + 0x3c) = 0xffffffff;
    FUN_1398_0120((int)lVar2,(int)((ulong)lVar2 >> 0x10),uVar1);
  }
  *(uint *)(param_4 + 0x80) = local_4;
  return;
}


