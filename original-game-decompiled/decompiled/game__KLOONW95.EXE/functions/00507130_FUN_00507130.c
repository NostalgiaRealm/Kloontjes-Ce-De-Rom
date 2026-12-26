
/* ==== FUN_00507130 @ 00507130 ==== 
 * signature: undefined __cdecl FUN_00507130(int param_1, int * param_2)
 * body: 00507130-00507167
 */

void __cdecl FUN_00507130(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    pbVar1 = FUN_00509730(*(int **)(param_1 + 0xc),(byte *)s__rt_XtraRef_0052b5f0);
    *(byte **)(param_1 + 0x44) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,2,&stack0x0000000c,4,*(undefined4 *)(param_1 + 0x44));
  return;
}


