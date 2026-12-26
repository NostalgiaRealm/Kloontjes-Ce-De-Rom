
/* ==== FUN_10016ba6 @ 10016ba6 ==== 
 * signature: undefined __cdecl FUN_10016ba6(uint param_1, int * param_2, int * param_3)
 * body: 10016ba6-10016be5
 */

void __cdecl FUN_10016ba6(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2[1];
  param_2[1] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_1001624f(param_1,param_2);
  }
  else {
    *(undefined1 *)*param_2 = (undefined1)param_1;
    uVar2 = (uint)*(byte *)*param_2;
    *param_2 = (int)((byte *)*param_2 + 1);
  }
  if (uVar2 == 0xffffffff) {
    *param_3 = -1;
  }
  else {
    *param_3 = *param_3 + 1;
  }
  return;
}


