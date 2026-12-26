
/* ==== FUN_00506a30 @ 00506a30 ==== 
 * signature: undefined __cdecl FUN_00506a30(int param_1, int * param_2, undefined1 * param_3, undefined4 param_4)
 * body: 00506a30-00506a6f
 */

void __cdecl FUN_00506a30(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_DirSpec_0052b548);
    *(byte **)(param_1 + 0x1c) = pbVar1;
  }
  (**(code **)(*param_2 + 0x14))(param_2,8,param_3,param_4,*(undefined4 *)(param_1 + 0x1c));
  return;
}


