
/* ==== FUN_10d8_0dd2 @ 10d8:0dd2 ==== 
 * signature: undefined4 __stdcall16far FUN_10d8_0dd2(undefined4 param_1)
 * body: 10d8:0dd2-10d8:0e32;10d8:0e34-10d8:0e47
 */

undefined4 __stdcall16far FUN_10d8_0dd2(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
  iVar3 = (int)DAT_1628_0fce;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(uint *)((int)param_1 + 4);
  uVar2 = uVar1 + *(uint *)(iVar3 + 0x198);
  FUN_1220_0540(0,CONCAT22((*(uint *)((int)param_1 + 6) & 0xff) + *(int *)(iVar3 + 0x19a) +
                           (uint)CARRY2(uVar1,*(uint *)(iVar3 + 0x198)) + *(int *)(iVar3 + 0x1b4) +
                           (uint)CARRY2(uVar2,*(uint *)(iVar3 + 0x1b2)),
                           uVar2 + *(uint *)(iVar3 + 0x1b2)),*(int *)(iVar3 + 0x8a));
  lVar6 = FUN_1220_042c(4,(undefined2 *)CONCAT22(unaff_SS,&local_6),
                        *(int *)((int)DAT_1628_0fce + 0x8a));
  if (lVar6 != 4) {
    return 0;
  }
  FUN_1148_190e((undefined1 *)&local_6,unaff_SS);
  return CONCAT22(local_4,local_6);
}


