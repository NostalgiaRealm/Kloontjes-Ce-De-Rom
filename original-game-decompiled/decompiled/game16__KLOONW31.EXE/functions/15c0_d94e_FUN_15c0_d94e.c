
/* ==== FUN_15c0_d94e @ 15c0:d94e ==== 
 * signature: uint __stdcall16far FUN_15c0_d94e(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 15c0:d94e-15c0:da24
 */

uint __stdcall16far FUN_15c0_d94e(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  bool bVar2;
  undefined1 extraout_AH;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  uint *puVar9;
  
  uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar4 = (int)*param_3;
  iVar7 = *(int *)(iVar4 + 10);
  if ((-1 < iVar7) && ((0 < iVar7 || (*(int *)(iVar4 + 8) != 0)))) {
    iVar7 = 0;
    uVar6 = 0;
    do {
      uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar4 = (int)*param_3 + iVar7;
      if ((*(long *)(iVar4 + 0x16) != 0) &&
         (pbVar1 = *(byte **)*(undefined4 *)(iVar4 + 0x16),
         bVar2 = FUN_1188_017c((byte *)(byte *)*param_2,(int)((ulong)*param_2 >> 0x10),
                               (byte *)pbVar1,(int)((ulong)pbVar1 >> 0x10)),
         CONCAT11(extraout_AH,bVar2) == 0)) {
        return uVar6;
      }
      iVar7 = iVar7 + 6;
      uVar6 = uVar6 + 1;
      uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar5 = (int)*param_3;
      iVar4 = *(int *)(iVar5 + 10);
    } while (((int)uVar6 >> 0xf < iVar4) ||
            (((int)uVar6 >> 0xf <= iVar4 && (uVar6 < *(uint *)(iVar5 + 8)))));
  }
  uVar6 = *(uint *)((int)*param_3 + 8);
  uVar3 = FUN_1158_0098((long)(int)uVar6,(undefined4 *)param_3,param_3._2_2_);
  if ((char)uVar3 == '\0') {
    return 0xffff;
  }
  *(undefined2 *)((int)*param_3 + uVar6 * 6 + 0x14) = param_1;
  puVar9 = FUN_1098_0000(1,param_2);
  uVar8 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar7 = (int)*param_3 + uVar6 * 6;
  *(undefined2 *)(iVar7 + 0x16) = (uint *)puVar9;
  *(undefined2 *)(iVar7 + 0x18) = (int)((ulong)puVar9 >> 0x10);
  return uVar6;
}


