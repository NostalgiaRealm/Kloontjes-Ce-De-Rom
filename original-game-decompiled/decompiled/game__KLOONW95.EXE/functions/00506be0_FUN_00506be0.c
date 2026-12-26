
/* ==== FUN_00506be0 @ 00506be0 ==== 
 * signature: undefined __cdecl FUN_00506be0(int param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00506be0-00506c1a
 */

void __cdecl FUN_00506be0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_FileName_0052b564);
    *(byte **)(param_1 + 0x24) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,9,param_3,param_4,*(undefined4 *)(param_1 + 0x24));
  return;
}


