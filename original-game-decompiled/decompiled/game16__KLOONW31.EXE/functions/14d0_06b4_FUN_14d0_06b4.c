
/* ==== FUN_14d0_06b4 @ 14d0:06b4 ==== 
 * signature: undefined __stdcall16far FUN_14d0_06b4(char param_1)
 * body: 14d0:06b4-14d0:07d6;14d0:07d8-14d0:0814
 */

void __stdcall16far FUN_14d0_06b4(char param_1)

{
  ulong *puVar1;
  undefined4 uVar2;
  int in_DX;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined4 local_10;
  int local_a;
  uint local_8 [2];
  int local_4;
  
  local_8[0] = 0;
  local_14 = (undefined4 *)CONCAT22(DAT_1628_1fca,(undefined4 *)0x4660);
  if (0 < *(int *)((int)*(undefined4 *)0x4660 + 0x5f0e)) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
    if (((*(int *)((int)*local_14 + 0x5f0e) <= *(int *)(iVar3 + 8)) &&
        (0 < *(int *)((int)*local_14 + 0x5f10))) &&
       (uVar6 = (undefined2)((ulong)*local_14 >> 0x10), iVar4 = (int)*local_14,
       *(int *)(iVar4 + 0x5f10) <=
       *(int *)((int)*DAT_1628_0bea + *(int *)(iVar3 + *(int *)(iVar4 + 0x5f0e) * 0x18 + 8) * 0x168
               + 0xe))) {
      iVar3 = FUN_1010_0052(*(undefined4 *)((int)*local_14 + 0x5f0e));
      if (in_DX != 0 || iVar3 != 0) {
        local_4 = in_DX;
        uVar5 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,local_8),
                              *(undefined4 *)((int)*local_14 + 0x5f0e));
        if ((char)uVar5 != '\0') {
          puVar1 = (ulong *)*(int *)(iVar3 + 0x10);
          local_a = *(int *)(iVar3 + 0x12);
          if ((*(int *)((int)*local_14 + 0x5f10) != 0) && (local_a != 0 || puVar1 != (ulong *)0x0))
          {
            FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_10));
            uVar2 = *(undefined4 *)((int)*puVar1 + 0x52);
            FUN_1608_6fbe((int)uVar2,(uint *)((ulong)uVar2 >> 0x10));
            if (*(char *)0x4649 != '\0') {
              FUN_1018_011e((uint *)CONCAT22(local_4,(uint *)(iVar3 + 0x1e)));
            }
            if (param_1 == '\0') {
              FUN_15d0_abec((ulong *)CONCAT22(local_a,puVar1));
            }
            else {
              FUN_15d0_aba8((ulong *)CONCAT22(local_a,puVar1));
            }
            if (*(char *)0x4649 != '\0') {
              FUN_15d0_951a();
            }
            FUN_1608_6fbe((int)local_10,(uint *)((ulong)local_10 >> 0x10));
          }
          FUN_1040_0814(local_8[0],*(undefined4 *)((int)*local_14 + 0x5f0e));
        }
      }
    }
  }
  return;
}


