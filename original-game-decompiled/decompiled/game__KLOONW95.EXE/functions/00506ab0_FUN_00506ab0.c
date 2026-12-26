
/* ==== FUN_00506ab0 @ 00506ab0 ==== 
 * signature: undefined4 __cdecl FUN_00506ab0(int param_1, int * param_2)
 * body: 00506ab0-00506b09
 */

undefined4 __cdecl FUN_00506ab0(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    puStack_14 = (undefined1 *)0x506acc;
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s__rt_FileDictList_0052b550);
    *(byte **)(param_1 + 0x20) = pbVar1;
  }
  puStack_14 = local_4;
  uStack_18 = 2;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2);
  if (iVar2 != 0) {
    puVar3 = &uStack_18;
    iVar2 = 3;
    do {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  return uStack_18;
}


