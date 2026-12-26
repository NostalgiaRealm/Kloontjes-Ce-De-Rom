
/* ==== FUN_004c7d62 @ 004c7d62 ==== 
 * signature: undefined __stdcall FUN_004c7d62(HDC param_1, int * param_2, short param_3, DWORD param_4)
 * body: 004c7d62-004c7e2b
 */

void FUN_004c7d62(HDC param_1,int *param_2,short param_3,DWORD param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  void *local_c;
  BITMAPINFO *local_8;
  
  iVar2 = *(int *)(*param_2 + 10);
  if (DAT_0052addc == iVar2) {
    iVar1 = SetROP2(param_1,(int)param_3);
    iVar2 = *param_2;
    Rectangle(param_1,(int)*(short *)(iVar2 + 4),(int)*(short *)(iVar2 + 2),
              *(short *)(iVar2 + 8) + 1,*(short *)(iVar2 + 6) + 1);
    sVar3 = (short)iVar1;
  }
  else {
    if (iVar2 == DAT_0052ade0) {
      FUN_004c71d5(*param_2,(int *)&local_8,(int *)&local_c);
      iVar2 = (int)(short)(local_8->bmiHeader).biHeight;
      iVar1 = (int)(short)(local_8->bmiHeader).biWidth;
      StretchDIBits(param_1,(int)*(short *)(*param_2 + 4),(int)*(short *)(*param_2 + 2),iVar1,iVar2,
                    0,0,iVar1,iVar2,local_c,local_8,0,param_4);
      return;
    }
    iVar2 = SetROP2(param_1,(int)param_3);
    PaintRgn(param_1,*(HRGN *)(*param_2 + 10));
    sVar3 = (short)iVar2;
  }
  SetROP2(param_1,(int)sVar3);
  return;
}


