
/* ==== FUN_100010a0 @ 100010a0 ==== 
 * signature: undefined4 __cdecl FUN_100010a0(int param_1, int param_2, int * param_3)
 * body: 100010a0-100010d8
 */

undefined4 __cdecl FUN_100010a0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16);
  iVar2 = *(int *)(param_1 + 0x1a);
  if (0 < param_2) {
    do {
      iVar1 = iVar1 / 2;
      iVar2 = iVar2 / 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  param_3[1] = iVar1;
  *param_3 = iVar2;
  return 0;
}


