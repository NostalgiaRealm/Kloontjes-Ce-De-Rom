
/* ==== FUN_100013c0 @ 100013c0 ==== 
 * signature: int __stdcall FUN_100013c0(int * param_1, undefined4 param_2, undefined4 * param_3, HBITMAP param_4)
 * body: 100013c0-10001450
 */

int FUN_100013c0(int *param_1,undefined4 param_2,undefined4 *param_3,HBITMAP param_4)

{
  int iVar1;
  undefined4 *puVar2;
  STGMEDIUM local_20;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  if ((param_4 == (HBITMAP)0x0) || (param_3 == (undefined4 *)0x0)) {
    iVar1 = -0x7ffbffff;
  }
  else {
    puVar2 = local_14;
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    local_4 = 0x10000;
    local_20.tymed = 0x10000;
    local_20.u.hBitmap = param_4;
    (**(code **)(param_4->unused + 4))(param_4);
    local_20.u.hBitmap = (HBITMAP)0x0;
    iVar1 = (**(code **)(*param_1 + 0x1c))(param_1,&local_20.pUnkForRelease,&stack0xffffffdc,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_1000b580(*(undefined4 *)(param_1[1] + 8),*(undefined4 *)(param_1[1] + 0xc),&local_20);
  return iVar1;
}


