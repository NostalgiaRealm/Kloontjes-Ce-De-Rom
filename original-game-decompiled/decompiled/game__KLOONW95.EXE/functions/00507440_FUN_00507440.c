
/* ==== FUN_00507440 @ 00507440 ==== 
 * signature: undefined __cdecl FUN_00507440(int param_1, int * param_2)
 * body: 00507440-00507477
 */

void __cdecl FUN_00507440(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s_InterfaceID_0052b62c);
    *(byte **)(param_1 + 0x54) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,7,&stack0x0000000c,0x10,*(undefined4 *)(param_1 + 0x54));
  return;
}


