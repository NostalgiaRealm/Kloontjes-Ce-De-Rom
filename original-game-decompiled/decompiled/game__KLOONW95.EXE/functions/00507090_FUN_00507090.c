
/* ==== FUN_00507090 @ 00507090 ==== 
 * signature: undefined __cdecl FUN_00507090(int param_1, int * param_2)
 * body: 00507090-005070c7
 */

void __cdecl FUN_00507090(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_AlwaysCallRegister_0052b5dc);
    *(byte **)(param_1 + 0x40) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x40));
  return;
}


