
/* ==== FUN_004aa251 @ 004aa251 ==== 
 * signature: int __stdcall FUN_004aa251(byte param_1)
 * body: 004aa251-004aa2cf
 */

int FUN_004aa251(byte param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  
  psVar1 = *(short **)*DAT_00537404;
  uVar5 = (ushort)((ulonglong)(uint)(int)*psVar1 / 6);
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      iVar3 = FUN_004aa1c9(*(undefined4 **)(psVar1 + uVar6 * 3 + 3),param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = (short)uVar6 + 1;
      uVar6 = (uint)uVar4;
    } while (uVar4 < uVar5);
  }
  iVar3 = 0;
  uVar6 = 0;
  while ((puVar2 = *(undefined4 **)(DAT_00529b34 + 0x164 + uVar6 * 4), puVar2 == (undefined4 *)0x0
         || (iVar3 = FUN_004aa1c9(puVar2,param_1), iVar3 == 0))) {
    uVar5 = (short)uVar6 + 1;
    uVar6 = (uint)uVar5;
    if (0x3f < uVar5) {
      return iVar3;
    }
  }
  return iVar3;
}


