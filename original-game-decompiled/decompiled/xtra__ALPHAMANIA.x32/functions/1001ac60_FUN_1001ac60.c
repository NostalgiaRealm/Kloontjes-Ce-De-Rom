
/* ==== FUN_1001ac60 @ 1001ac60 ==== 
 * signature: undefined4 __stdcall FUN_1001ac60(int * param_1, int * param_2, int * param_3)
 * body: 1001ac60-1001ae3a
 */

undefined4 FUN_1001ac60(int *param_1,int *param_2,int *param_3)

{
  HRGN hrgn;
  int iVar1;
  HRGN hrgnDst;
  code *pcVar2;
  HRGN local_14;
  tagRECT local_10;
  
  hrgn = CreateRectRgn(param_1[1],*param_1,param_1[3],param_1[2]);
  iVar1 = GetClipRgn((HDC)param_2[1],hrgn);
  if (iVar1 == 0) {
    GetClipBox((HDC)param_2[1],&local_10);
    pcVar2 = DeleteObject_exref;
    hrgnDst = hrgn;
  }
  else {
    if (iVar1 < 0) {
      DeleteObject(hrgn);
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      return 1;
    }
    local_14 = CreateRectRgn(param_1[1],*param_1,param_1[3],param_1[2]);
    if (local_14 == (HRGN)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      DeleteObject(hrgn);
      DeleteObject((HGDIOBJ)0x0);
      return 1;
    }
    hrgnDst = CreateRectRgn(param_1[1],*param_1,param_1[3],param_1[2]);
    iVar1 = CombineRgn(hrgnDst,hrgn,local_14,1);
    pcVar2 = DeleteObject_exref;
    DeleteObject(hrgn);
    DeleteObject(local_14);
    if (iVar1 == 1) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      DeleteObject(hrgnDst);
      return 0;
    }
    if (iVar1 == 0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      DeleteObject(hrgnDst);
      return 1;
    }
    GetRgnBox(hrgnDst,&local_10);
  }
  (*pcVar2)(hrgnDst);
  param_2[1] = (int)local_14;
  *param_2 = local_10.left;
  param_2[3] = local_10.top;
  param_2[2] = local_10.right;
  FUN_1001ae40(param_2,param_1);
  if ((((param_2[1] == param_1[1]) && (*param_2 == *param_1)) && (param_2[3] == param_1[3])) &&
     (param_2[2] == param_1[2])) {
    return 1;
  }
  return 2;
}


