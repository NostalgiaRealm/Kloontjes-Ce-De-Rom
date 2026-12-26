
/* ==== FUN_11e8_02c0 @ 11e8:02c0 ==== 
 * signature: uint __stdcall16far FUN_11e8_02c0(undefined2 * param_1, uint param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 11e8:02c0-11e8:0357
 */

uint __stdcall16far
FUN_11e8_02c0(undefined2 *param_1,uint param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  byte extraout_AH;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar5 = (int)*param_4;
  iVar1 = *(int *)(iVar5 + 0x12);
  local_a = (long)iVar1;
  uVar2 = (uint)*(long *)(iVar5 + 8);
  lVar4 = CONCAT22((*(int *)(iVar5 + 10) - param_3) - (uint)(uVar2 < param_2),uVar2 - param_2) *
          (long)iVar1;
  uVar2 = FUN_1158_0098(*(long *)(iVar5 + 8),param_4,param_5);
  if ((char)uVar2 != '\0') {
    uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar5 = (int)*param_4;
    puVar3 = (undefined2 *)(iVar1 * param_2 + *(int *)(iVar5 + 0x10) + iVar5);
    local_6 = (undefined2 *)CONCAT22(uVar6,puVar3);
    if (0 < lVar4) {
      FUN_1120_0a98(lVar4,(undefined2 *)CONCAT22(uVar6,(undefined2 *)(iVar1 + (int)puVar3)),
                    (undefined2 *)CONCAT22(uVar6,puVar3));
    }
    FUN_1120_0a98(local_a,local_6,param_1);
    uVar2 = (uint)CONCAT31((uint3)extraout_AH,1);
  }
  return uVar2;
}


