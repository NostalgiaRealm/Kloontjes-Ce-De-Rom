
/* ==== FUN_15d8_20aa @ 15d8:20aa ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_20aa(uint param_1)
 * body: 15d8:20aa-15d8:210e;15d8:2110-15d8:21c1
 */

undefined2 __stdcall16far FUN_15d8_20aa(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint local_12;
  int local_10;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  iVar4 = (int)DAT_1628_25c2;
  if (*(uint *)(iVar4 + 4) <= param_1) {
    return 0;
  }
  iVar1 = param_1 * 0x114 + iVar4;
  iVar4 = param_1 * 0x20 + iVar4;
  if (*(int *)(iVar1 + 10) == 0) {
    if (*(int *)(iVar1 + 0x24) != 0) {
      if (*(int *)(iVar1 + 8) == 1) {
        (*DAT_1628_25fe)();
      }
      goto LAB_15d8_212e;
    }
  }
  else if (*(int *)(iVar1 + 0x32) != 0) {
    if (*(int *)(iVar1 + 8) == 1) {
      *(undefined2 *)(iVar1 + 0x32) = 0;
    }
    goto LAB_15d8_212e;
  }
  FUN_15d8_2022(param_1);
LAB_15d8_212e:
  (*DAT_1628_25ee)();
  iVar3 = (local_10 - *(int *)(iVar1 + 0xd0)) - (uint)(local_12 < *(uint *)(iVar1 + 0xce));
  uVar2 = FUN_1008_0638();
  local_6 = CONCAT22(iVar3,uVar2);
  iVar3 = FUN_15d8_2338(param_1);
  if ((iVar3 != 0) && (*(ulong *)(iVar4 + 0x8ae) < local_6)) {
    *(ulong *)(iVar1 + 0xd2) =
         (local_6 - *(long *)(iVar4 + 0x8ae)) /
         (ulong)(*(long *)(iVar4 + 0x8b2) - *(long *)(iVar4 + 0x8ae));
  }
  return 1;
}


