
/* ==== FUN_15e0_f076 @ 15e0:f076 ==== 
 * signature: undefined __stdcall16far FUN_15e0_f076(long param_1, undefined4 * param_2)
 * body: 15e0:f076-15e0:f1cb
 */

void __stdcall16far FUN_15e0_f076(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  if ((*(byte *)(iVar3 + 0x28) & 1) != 0) {
    iVar2 = *(int *)(iVar3 + 8) + 0x18;
    iVar4 = iVar2 * (int)param_1 + *(int *)(iVar3 + 0x54) + iVar3;
    if (((*(byte *)(iVar4 + 0x14) & 4) != 0) && (*(long *)(iVar3 + 0x40) != param_1)) {
      if (*(long *)(iVar4 + 8) != -1) {
        *(undefined4 *)(iVar3 + *(int *)(iVar4 + 8) * iVar2 + *(int *)(iVar3 + 0x54) + 0xc) =
             *(undefined4 *)(iVar4 + 0xc);
      }
      if (*(long *)(iVar4 + 0xc) != -1) {
        uVar7 = *(undefined2 *)(iVar4 + 10);
        uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar3 = (int)*param_2;
        iVar2 = (*(int *)(iVar3 + 8) + 0x18) * *(int *)(iVar4 + 0xc) + *(int *)(iVar3 + 0x54);
        *(undefined2 *)(iVar3 + iVar2 + 8) = *(undefined2 *)(iVar4 + 8);
        *(undefined2 *)(iVar3 + iVar2 + 10) = uVar7;
      }
      uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar3 = (int)*param_2;
      if (*(long *)(iVar3 + 0x44) == param_1) {
        *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar4 + 8);
      }
      *(undefined4 *)(iVar4 + 8) = 0xffffffff;
      uVar7 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar3 = (int)*param_2;
      uVar1 = *(undefined4 *)(iVar3 + 0x40);
      iVar3 = *(int *)(iVar3 + 0x42);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      iVar2 = (int)uVar1;
      if ((iVar2 != -1) || (iVar3 != -1)) {
        uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar3 = (int)*param_2;
        *(long *)(iVar3 + iVar2 * (*(int *)(iVar3 + 8) + 0x18) + *(int *)(iVar3 + 0x54) + 8) =
             param_1;
      }
      *(long *)((int)*param_2 + 0x40) = param_1;
      uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar3 = (int)*param_2;
      if (*(long *)(iVar3 + 0x44) == -1) {
        *(int *)(iVar3 + 0x44) = (int)param_1;
        *(undefined2 *)(iVar3 + 0x46) = param_1._2_2_;
      }
    }
  }
  return;
}


