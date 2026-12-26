
/* ==== FUN_15c0_691e @ 15c0:691e ==== 
 * signature: undefined __stdcall16far FUN_15c0_691e(undefined4 param_1)
 * body: 15c0:691e-15c0:69ba
 */

void __stdcall16far FUN_15c0_691e(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 unaff_SS;
  ulong *puVar3;
  int local_1a [4];
  undefined4 local_12;
  undefined4 uStack_e;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar1 = FUN_1050_00b6();
  local_6 = CONCAT22(in_DX,uVar1);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  local_12 = *(undefined4 *)*(undefined2 *)(iVar2 + 4);
  uStack_e = ((undefined4 *)*(undefined2 *)(iVar2 + 4))[1];
  if ((*(long *)*(undefined4 *)(iVar2 + 0x1e) != 0) &&
     ((*(byte *)((int)*(undefined4 *)(iVar2 + 0x1e) + 9) & 0x80) != 0)) {
    uVar1 = FUN_1010_09b2(local_1a,unaff_SS,(int *)(int *)*(undefined4 *)(iVar2 + 8),
                          (int)((ulong)*(undefined4 *)(iVar2 + 8) >> 0x10),(int *)&local_12,unaff_SS
                         );
    if ((char)uVar1 != '\0') {
      puVar3 = FUN_15d0_a432((undefined4 *)CONCAT22(unaff_SS,local_1a));
      local_8 = (undefined2)((ulong)puVar3 >> 0x10);
      uVar1 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1270_02a8((ulong *)*(undefined4 *)((int)local_6 + 0x1c),puVar3,
                    (ulong *)*(undefined4 *)((int)local_6 + 0x1c));
      FUN_1060_081e(puVar3);
      FUN_1010_0aae(local_6);
    }
  }
  return;
}


