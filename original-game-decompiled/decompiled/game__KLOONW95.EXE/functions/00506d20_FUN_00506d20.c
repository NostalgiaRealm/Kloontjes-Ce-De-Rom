
/* ==== FUN_00506d20 @ 00506d20 ==== 
 * signature: undefined __cdecl FUN_00506d20(int param_1, int * param_2)
 * body: 00506d20-00506d57
 */

void __cdecl FUN_00506d20(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_OsType_0052b578);
    *(byte **)(param_1 + 0x2c) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,3,&stack0x0000000c,4,*(undefined4 *)(param_1 + 0x2c));
  return;
}


