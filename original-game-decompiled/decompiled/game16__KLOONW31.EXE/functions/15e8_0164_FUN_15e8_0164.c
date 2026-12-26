
/* ==== FUN_15e8_0164 @ 15e8:0164 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0164(ulong param_1, long param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15e8:0164-15e8:021d
 */

void __stdcall16far FUN_15e8_0164(ulong param_1,long param_2,undefined4 *param_3,undefined2 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  pbVar3 = (byte *)((*(int *)(iVar2 + 8) + 0x18) * (int)param_2 + *(int *)(iVar2 + 0x54) + iVar2 +
                   0x14);
  if (((*pbVar3 ^ (byte)param_1) & 4) != 0) {
    if ((param_1 & 4) == 0) {
      FUN_15e0_f1cc(param_2,(undefined4 *)CONCAT22(param_4,param_3));
    }
    else {
      pbVar1 = pbVar3;
      *pbVar1 = *pbVar1 | 4;
      uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar2 = (int)*param_3;
      *(undefined4 *)
       (iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_2 + *(int *)(iVar2 + 0x54) + 8) =
           0xffffffff;
      uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar2 = (int)*param_3;
      *(undefined4 *)
       (iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_2 + *(int *)(iVar2 + 0x54) + 0xc) =
           0xffffffff;
      FUN_15e0_f076(param_2,(undefined4 *)CONCAT22(param_4,param_3));
    }
  }
  uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  *(ulong *)(iVar2 + (*(int *)(iVar2 + 8) + 0x18) * (int)param_2 + *(int *)(iVar2 + 0x54) + 0x14) =
       param_1;
  return;
}


