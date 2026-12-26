
/* ==== FUN_1000d530 @ 1000d530 ==== 
 * signature: int __cdecl FUN_1000d530(undefined4 param_1, undefined4 param_2, int * param_3, LPCSTR param_4, uint param_5, undefined4 * param_6)
 * body: 1000d530-1000d5b9
 */

int __cdecl
FUN_1000d530(undefined4 param_1,undefined4 param_2,int *param_3,LPCSTR param_4,uint param_5,
            undefined4 *param_6)

{
  UINT UVar1;
  int iVar2;
  STGMEDIUM local_20;
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20.tymed = 0;
  local_20.u.hBitmap = (HBITMAP)0x0;
  local_20.pUnkForRelease = (IUnknown *)0x0;
  UVar1 = RegisterClipboardFormatA(param_4);
  local_10 = 0;
  local_c = 1;
  local_8 = 0xffffffff;
  local_4 = 1;
  local_14[0] = (short)UVar1;
  iVar2 = FUN_1000b4d0(param_6,param_5,&local_20.tymed);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*param_3 + 0x1c))(param_3,local_14,&local_20,1), iVar2 == 0)) {
    return 0;
  }
  FUN_1000b580(param_1,param_2,&local_20);
  return iVar2;
}


