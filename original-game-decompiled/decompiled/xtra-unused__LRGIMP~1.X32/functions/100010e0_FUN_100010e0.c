
/* ==== FUN_100010e0 @ 100010e0 ==== 
 * signature: undefined4 __cdecl FUN_100010e0(int param_1, int param_2, int * param_3, int * param_4)
 * body: 100010e0-10001151
 */

undefined4 __cdecl FUN_100010e0(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  FUN_100010a0(param_1,param_2,(int *)&local_8);
  uVar3 = (int)local_4 >> 0x1f;
  iVar1 = (int)(local_4 + (uVar3 & 0x7f)) >> 7;
  if (((local_4 ^ uVar3) - uVar3 & 0x7f ^ uVar3) != uVar3) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = (int)local_8 >> 0x1f;
  iVar2 = (int)(local_8 + (uVar3 & 0x7f)) >> 7;
  if (((local_8 ^ uVar3) - uVar3 & 0x7f ^ uVar3) != uVar3) {
    iVar2 = iVar2 + 1;
  }
  *param_3 = iVar1;
  *param_4 = iVar2;
  return 0;
}


