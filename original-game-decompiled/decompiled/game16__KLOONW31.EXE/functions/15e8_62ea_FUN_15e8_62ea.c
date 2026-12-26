
/* ==== FUN_15e8_62ea @ 15e8:62ea ==== 
 * signature: undefined __stdcall16far FUN_15e8_62ea(long param_1, int * param_2, undefined2 param_3)
 * body: 15e8:62ea-15e8:63a6;15e8:63a8-15e8:63b3
 */

void __stdcall16far FUN_15e8_62ea(long param_1,int *param_2,undefined2 param_3)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  undefined2 uVar7;
  bool bVar8;
  ulong local_6;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  pbVar6 = (byte *)((int)*(undefined4 *)param_2 + (int)DAT_1628_26a6);
  bVar2 = *pbVar6;
  uVar4 = (uint)bVar2;
  bVar8 = (bVar2 & 0x80) != 0;
  if (bVar8) {
    local_6._0_2_ = bVar2 & 0xff7f;
    uVar4 = (uint)local_6 << 8 | (uint)pbVar6[1];
  }
  local_6 = (ulong)uVar4;
  lVar1 = local_6 + param_1;
  local_6._0_1_ = (byte)lVar1;
  if (0x7f < lVar1) {
    if (!bVar8) {
      FUN_15e8_627c(0,(int *)CONCAT22(param_3,param_2));
      iVar3 = param_2[1];
      puVar5 = (undefined2 *)(*param_2 + (int)DAT_1628_26a6);
      FUN_1120_0a98((*(long *)(*param_2 + 8) - DAT_1628_26a6) + -1,
                    (undefined2 *)CONCAT22(iVar3,(undefined2 *)((int)puVar5 + 1)),
                    (undefined2 *)CONCAT22(iVar3,puVar5));
    }
    *(byte *)((int)*(undefined4 *)param_2 + (int)DAT_1628_26a6) = (byte)((ulong)lVar1 >> 8) | 0x80;
    *(byte *)((int)DAT_1628_26a6 + (int)*(undefined4 *)param_2 + 1) = (byte)local_6;
    return;
  }
  *pbVar6 = (byte)local_6;
  return;
}


