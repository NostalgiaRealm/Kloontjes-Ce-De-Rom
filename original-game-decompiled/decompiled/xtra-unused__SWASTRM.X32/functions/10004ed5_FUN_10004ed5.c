
/* ==== FUN_10004ed5 @ 10004ed5 ==== 
 * signature: undefined4 __stdcall FUN_10004ed5(int param_1, int * param_2)
 * body: 10004ed5-10004ef4
 */

undefined4 FUN_10004ed5(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x34);
  if (iVar1 == 0) {
    uVar2 = 0x80040001;
  }
  else {
    *param_2 = iVar1;
  }
  return uVar2;
}


