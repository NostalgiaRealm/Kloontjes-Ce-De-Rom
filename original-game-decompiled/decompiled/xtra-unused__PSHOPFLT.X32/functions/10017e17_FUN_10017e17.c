
/* ==== FUN_10017e17 @ 10017e17 ==== 
 * signature: undefined4 __cdecl FUN_10017e17(int param_1, int param_2)
 * body: 10017e17-10017eb3
 */

undefined4 __cdecl FUN_10017e17(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4;
  
  local_4 = 0;
  iVar3 = (int)(param_2 + (param_2 >> 0x1f & 0x1fU)) >> 5;
  bVar2 = (byte)(param_2 >> 0x1f);
  bVar2 = 0x1f - ((((byte)param_2 ^ bVar2) - bVar2 & 0x1f ^ bVar2) - bVar2);
  if ((*(uint *)(param_1 + iVar3 * 4) & 1 << (bVar2 & 0x1f)) != 0) {
    iVar4 = FUN_10017d56(param_1,param_2 + 1);
    if (iVar4 == 0) {
      local_4 = FUN_10017db6(param_1,param_2 + -1);
    }
  }
  puVar1 = (uint *)(param_1 + iVar3 * 4);
  *puVar1 = *puVar1 & -1 << (bVar2 & 0x1f);
  iVar3 = iVar3 + 1;
  if (iVar3 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
    for (iVar4 = 3 - iVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_4;
}


