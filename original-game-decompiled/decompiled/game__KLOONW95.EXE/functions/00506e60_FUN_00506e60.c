
/* ==== FUN_00506e60 @ 00506e60 ==== 
 * signature: undefined __cdecl FUN_00506e60(int param_1, int * param_2)
 * body: 00506e60-00506e97
 */

void __cdecl FUN_00506e60(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s__rt_KeepInCache_0052b598);
    *(byte **)(param_1 + 0x34) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x34));
  return;
}


