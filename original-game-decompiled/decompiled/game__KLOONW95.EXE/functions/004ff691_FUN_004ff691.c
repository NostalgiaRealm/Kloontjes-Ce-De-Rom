
/* ==== FUN_004ff691 @ 004ff691 ==== 
 * signature: undefined __stdcall FUN_004ff691(HDC param_1, int param_2, RECT * param_3, int * param_4)
 * body: 004ff691-004ff758
 */

void FUN_004ff691(HDC param_1,int param_2,RECT *param_3,int *param_4)

{
  int *piVar1;
  DWORD DVar2;
  tagRECT local_14;
  
  if (((byte)DAT_00537420 < 4) && (((byte)DAT_00537420 != 3 || (DAT_00537420._1_1_ < 0x95)))) {
    FrameRect(param_1,param_3,DAT_005367a0);
  }
  else {
    local_14.left = param_3->left;
    local_14.top = param_3->top;
    local_14.right = param_3->right;
    local_14.bottom = param_3->bottom;
    DVar2 = GetSysColor((param_2 == 0) + 10);
    DrawEdge(param_1,&local_14,5,0x200f);
    FUN_004ff64d(param_1,local_14.left,local_14.top,*param_4,local_14.bottom,DVar2);
    piVar1 = param_4 + 2;
    FUN_004ff64d(param_1,*param_4,local_14.top,*piVar1,param_4[1],DVar2);
    FUN_004ff64d(param_1,*piVar1,local_14.top,local_14.right,local_14.bottom,DVar2);
    FUN_004ff64d(param_1,*param_4,param_4[3],*piVar1,local_14.bottom,DVar2);
  }
  return;
}


