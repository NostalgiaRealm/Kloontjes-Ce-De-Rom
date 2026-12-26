
/* ==== FUN_1000a440 @ 1000a440 ==== 
 * signature: int __cdecl FUN_1000a440(int * param_1, int * param_2, HBITMAP param_3, HPALETTE param_4, undefined4 * param_5)
 * body: 1000a440-1000a65d
 */

int __cdecl
FUN_1000a440(int *param_1,int *param_2,HBITMAP param_3,HPALETTE param_4,undefined4 *param_5)

{
  int iVar1;
  int *unaff_EBX;
  HDC hdc;
  LPVOID lpvBits;
  int iVar2;
  BOOL bForceBkgd;
  int *local_20;
  LPBITMAPINFO local_1c;
  HPALETTE local_18;
  int local_14;
  undefined2 uStack_10;
  int iStack_e;
  undefined2 uStack_a;
  undefined2 uStack_8;
  int iStack_6;
  
  iVar2 = 0;
  hdc = (HDC)0x0;
  lpvBits = (LPVOID)0x0;
  local_20 = (int *)0x0;
  local_1c = (LPBITMAPINFO)0x0;
  local_18 = (HPALETTE)0x0;
  iVar1 = FUN_1000a320(param_2,param_3,&local_1c);
  if (iVar1 == 0) {
    local_14 = (local_1c->bmiHeader).biClrUsed << 2;
    lpvBits = (LPVOID)(**(code **)(*param_2 + 0xc))(param_2,(local_1c->bmiHeader).biSizeImage);
    if (lpvBits == (LPVOID)0x0) {
      iVar1 = -0x7ffbfffe;
    }
    else {
      hdc = CreateCompatibleDC((HDC)0x0);
      if (hdc == (HDC)0x0) {
        iVar1 = -0x7ffbfffe;
      }
      else {
        bForceBkgd = 0;
        if (param_4 == (HPALETTE)0x0) {
          param_4 = GetStockObject(0xf);
        }
        local_18 = SelectPalette(hdc,param_4,bForceBkgd);
        RealizePalette(hdc);
        iVar1 = GetDIBits(hdc,param_3,0,(uint)(ushort)(local_1c->bmiHeader).biHeight,lpvBits,
                          local_1c,0);
        if (iVar1 == 0) {
          iVar1 = -0x7ffbffff;
        }
        else {
          iVar1 = FUN_1000a030(param_1,0,1,1,(int *)&local_20);
          if (((iVar1 == 0) && (iVar1 = (**(code **)(*local_20 + 0xc))(local_20,1,2), iVar1 == 0))
             && (iVar1 = (**(code **)(*local_20 + 0x24))(local_20,0), iVar1 == 0)) {
            uStack_10 = 0x4d42;
            uStack_a = 0;
            uStack_8 = 0;
            iStack_e = (local_1c->bmiHeader).biSizeImage + (local_1c->bmiHeader).biSize + local_14 +
                       0xe;
            iStack_6 = (local_1c->bmiHeader).biSize + local_14 + 0xe;
            iVar1 = (**(code **)(*local_20 + 0x1c))(local_20,&uStack_10,0xe,0);
            if (((iVar1 == 0) &&
                (iVar1 = (**(code **)(*local_20 + 0x1c))(local_20,local_1c,local_14 + 0x28,0),
                iVar1 == 0)) &&
               (iVar1 = (**(code **)(*local_20 + 0x1c))
                                  (local_20,lpvBits,(local_1c->bmiHeader).biSizeImage,0), iVar1 == 0
               )) {
              (**(code **)(*local_20 + 0x2c))(local_20);
              (**(code **)(*unaff_EBX + 0x10))(unaff_EBX);
              goto LAB_1000a60b;
            }
          }
        }
      }
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  local_20 = (int *)0x0;
  iVar2 = iVar1;
LAB_1000a60b:
  if (lpvBits != (LPVOID)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2,lpvBits);
  }
  if (hdc != (HDC)0x0) {
    if (local_18 != (HPALETTE)0x0) {
      SelectPalette(hdc,local_18,0);
    }
    ReleaseDC((HWND)0x0,hdc);
  }
  if (local_1c != (LPBITMAPINFO)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2,local_1c);
  }
  *param_5 = local_20;
  return iVar2;
}


