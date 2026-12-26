
/* ==== FUN_1370_069a @ 1370:069a ==== 
 * signature: undefined __stdcall16far FUN_1370_069a(int param_1, undefined2 param_2)
 * body: 1370:069a-1370:06f7
 */

void __stdcall16far FUN_1370_069a(int param_1,undefined2 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 2) != -1) {
    uVar5 = (undefined2)((ulong)DAT_1628_0fce >> 0x10);
    iVar3 = (int)DAT_1628_0fce;
    iVar4 = *(int *)(param_1 + 2) + *(int *)(iVar3 + 0x1aa);
    bVar1 = *(byte *)(iVar4 + *(int *)(iVar3 + 0x1b0));
    FUN_15e8_050c((long)(int)(bVar1 + 1),
                  CONCAT22(*(undefined2 *)(iVar3 + 0x1ac),iVar4 + *(int *)(iVar3 + 0x1b0)),
                  DAT_1628_280e);
    uVar2 = bVar1 + 1;
    bVar6 = CARRY2((uint)DAT_1628_2806,uVar2);
    DAT_1628_2806._0_2_ = (uint)DAT_1628_2806 + uVar2;
    DAT_1628_2806._2_2_ = DAT_1628_2806._2_2_ + (uint)bVar6;
  }
  return;
}


