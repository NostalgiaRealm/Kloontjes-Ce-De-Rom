
/* ==== FUN_10001180 @ 10001180 ==== 
 * signature: int __stdcall FUN_10001180(int param_1, int * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5)
 * body: 10001180-10001202
 */

int FUN_10001180(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  STGMEDIUM local_20;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  puVar2 = local_14;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_4 = 1;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  iVar1 = FUN_1000b4d0(param_4,param_5,&local_20.tymed);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,&local_20,1), iVar1 == 0)) {
    return 0;
  }
  FUN_1000b580(*(undefined4 *)(*(int *)(param_1 + 4) + 8),
               *(undefined4 *)(*(int *)(param_1 + 4) + 0xc),&local_20);
  return iVar1;
}


