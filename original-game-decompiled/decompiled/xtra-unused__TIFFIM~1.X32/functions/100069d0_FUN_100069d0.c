
/* ==== FUN_100069d0 @ 100069d0 ==== 
 * signature: undefined4 __cdecl FUN_100069d0(int param_1, uint * param_2, uint * param_3)
 * body: 100069d0-10006a3b
 */

undefined4 __cdecl FUN_100069d0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *param_2;
  *param_3 = uVar1;
  if (*(ushort *)(param_1 + 0x36) < (ushort)uVar1) {
    return 0;
  }
  puVar2 = (ushort *)param_2[1];
  if ((0 < (int)uVar1) && (puVar2 == (ushort *)0x0)) {
    return 0;
  }
  iVar4 = 0;
  puVar3 = puVar2;
  if (0 < (int)uVar1) {
    do {
      if (2 < *puVar3) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < (int)uVar1);
  }
  *(ushort *)(param_1 + 0x78) = (ushort)uVar1;
  FUN_10006970((undefined4 *)(param_1 + 0x7c),(undefined4 *)puVar2,uVar1 & 0xffff);
  return 1;
}


