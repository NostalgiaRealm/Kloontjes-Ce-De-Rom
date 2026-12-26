
/* ==== FUN_00506dc0 @ 00506dc0 ==== 
 * signature: undefined __cdecl FUN_00506dc0(int param_1, int * param_2)
 * body: 00506dc0-00506df7
 */

void __cdecl FUN_00506dc0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_FileHasXtraEntriesAdded_0052b580);
    *(byte **)(param_1 + 0x30) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x30));
  return;
}


