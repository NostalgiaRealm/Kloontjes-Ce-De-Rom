
/* ==== FUN_15e0_f894 @ 15e0:f894 ==== 
 * signature: undefined __stdcall16far FUN_15e0_f894(ulong param_1, undefined2 * param_2, long param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15e0:f894-15e0:f916;15e0:f918-15e0:f99c;15e0:f99e-15e0:f9cf
 */

void __stdcall16far
FUN_15e0_f894(ulong param_1,undefined2 *param_2,long param_3,undefined4 *param_4,undefined2 param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_6;
  
  uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar2 = (int)*param_4;
  iVar2 = (*(int *)(iVar2 + 8) + 0x18) * (int)param_3 + *(int *)(iVar2 + 0x54) + iVar2;
  uVar4 = *(undefined2 *)(iVar2 + 0x14);
  FUN_1120_0a98(*(long *)((int)*param_4 + 8),
                (undefined2 *)CONCAT22(uVar3,(undefined2 *)(iVar2 + 0x18)),param_2);
  if ((param_1 & 1) == 0) {
    local_6 = (byte)uVar4;
    if (((local_6 ^ (byte)param_1) & 2) != 0) {
      uVar4 = (undefined2)((ulong)param_3 >> 0x10);
      if ((param_1 & 2) == 0) {
        FUN_15e0_f3a0((int)param_3,uVar4,param_4,param_5);
      }
      else {
        uVar3 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar2 = (int)*param_4;
        pbVar1 = (byte *)(iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_3 +
                                  *(int *)(iVar2 + 0x54) + 0x14);
        *pbVar1 = *pbVar1 | 2;
        FUN_15e0_f2dc((int)param_3,uVar4,(undefined4 *)CONCAT22(param_5,param_4));
      }
    }
    if (((local_6 ^ (byte)param_1) & 4) != 0) {
      if ((param_1 & 4) == 0) {
        FUN_15e0_f1cc(param_3,(undefined4 *)CONCAT22(param_5,param_4));
      }
      else {
        uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar2 = (int)*param_4;
        pbVar1 = (byte *)(iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_3 +
                                  *(int *)(iVar2 + 0x54) + 0x14);
        *pbVar1 = *pbVar1 | 4;
        uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar2 = (int)*param_4;
        *(undefined4 *)
         (iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_3 + *(int *)(iVar2 + 0x54) + 8) =
             0xffffffff;
        uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar2 = (int)*param_4;
        *(undefined4 *)
         (iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_3 + *(int *)(iVar2 + 0x54) + 0xc) =
             0xffffffff;
        FUN_15e0_f076(param_3,(undefined4 *)CONCAT22(param_5,param_4));
      }
    }
    uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar2 = (int)*param_4;
    *(ulong *)(iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_3 + *(int *)(iVar2 + 0x54) + 0x14)
         = param_1;
  }
  return;
}


