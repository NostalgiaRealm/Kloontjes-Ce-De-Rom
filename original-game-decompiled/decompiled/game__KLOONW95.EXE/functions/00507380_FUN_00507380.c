
/* ==== FUN_00507380 @ 00507380 ==== 
 * signature: undefined __cdecl FUN_00507380(int param_1, int * param_2)
 * body: 00507380-005073b7
 */

void __cdecl FUN_00507380(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_ClassID_0052b624);
    *(byte **)(param_1 + 0x50) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,7,&stack0x0000000c,0x10,*(undefined4 *)(param_1 + 0x50));
  return;
}


