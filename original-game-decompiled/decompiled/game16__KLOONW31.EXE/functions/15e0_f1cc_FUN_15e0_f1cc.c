
/* ==== FUN_15e0_f1cc @ 15e0:f1cc ==== 
 * signature: undefined __stdcall16far FUN_15e0_f1cc(long param_1, undefined4 * param_2)
 * body: 15e0:f1cc-15e0:f2da
 */

void __stdcall16far FUN_15e0_f1cc(long param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  if ((*(byte *)(iVar2 + 0x28) & 1) != 0) {
    iVar1 = *(int *)(iVar2 + 8) + 0x18;
    iVar3 = iVar1 * (int)param_1 + *(int *)(iVar2 + 0x54) + iVar2;
    if ((*(byte *)(iVar3 + 0x14) & 4) != 0) {
      if (*(long *)(iVar3 + 8) != -1) {
        *(undefined4 *)(iVar2 + *(int *)(iVar3 + 8) * iVar1 + *(int *)(iVar2 + 0x54) + 0xc) =
             *(undefined4 *)(iVar3 + 0xc);
      }
      if (*(long *)(iVar3 + 0xc) != -1) {
        uVar6 = *(undefined2 *)(iVar3 + 10);
        uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar2 = (int)*param_2;
        iVar1 = (*(int *)(iVar2 + 8) + 0x18) * *(int *)(iVar3 + 0xc) + *(int *)(iVar2 + 0x54);
        *(undefined2 *)(iVar2 + iVar1 + 8) = *(undefined2 *)(iVar3 + 8);
        *(undefined2 *)(iVar2 + iVar1 + 10) = uVar6;
      }
      uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      if (*(long *)(iVar2 + 0x40) == param_1) {
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar3 + 0xc);
      }
      uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      if (*(long *)(iVar2 + 0x44) == param_1) {
        *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar3 + 8);
      }
      *(undefined4 *)(iVar3 + 8) = 0xffffffff;
      *(undefined2 *)(iVar3 + 0xc) = 0xffff;
      *(undefined2 *)(iVar3 + 0xe) = 0xffff;
    }
  }
  return;
}


