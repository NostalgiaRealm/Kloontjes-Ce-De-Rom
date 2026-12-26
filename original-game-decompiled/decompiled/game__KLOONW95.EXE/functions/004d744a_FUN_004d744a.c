
/* ==== FUN_004d744a @ 004d744a ==== 
 * signature: undefined __stdcall FUN_004d744a(int * param_1, int * param_2, int * param_3, ushort param_4)
 * body: 004d744a-004d7542
 */

void FUN_004d744a(int *param_1,int *param_2,int *param_3,ushort param_4)

{
  HRGN hrgnDst;
  HRGN hrgnSrc1;
  HRGN hrgnSrc2;
  tagRECT local_14;
  
  hrgnSrc1 = *(HRGN *)(*param_1 + 10);
  hrgnSrc2 = *(HRGN *)(*param_2 + 10);
  hrgnDst = *(HRGN *)(*param_3 + 10);
  if (((param_4 == 1) && (hrgnSrc1 == DAT_0052addc)) && (hrgnSrc2 == DAT_0052addc)) {
    FUN_004de7d0((short *)(*param_1 + 2),(short *)(*param_2 + 2),(short *)(*param_3 + 2));
    if (hrgnDst != DAT_0052addc) {
      FUN_004d6ee7(param_3);
    }
  }
  else if ((hrgnSrc1 == DAT_0052ade0) || (hrgnSrc2 == DAT_0052ade0)) {
    FUN_004d7372(param_1,param_2,param_3,param_4);
  }
  else {
    if (hrgnDst == DAT_0052ade0) {
      hrgnDst = FUN_004d6ee7(param_3);
    }
    if (hrgnSrc1 == DAT_0052addc) {
      hrgnSrc1 = (HRGN)FUN_004d6e9d(param_1);
    }
    if (hrgnSrc2 == DAT_0052addc) {
      hrgnSrc2 = (HRGN)FUN_004d6e9d(param_2);
    }
    if (hrgnDst == DAT_0052addc) {
      hrgnDst = (HRGN)FUN_004d6e9d(param_3);
    }
    CombineRgn(hrgnDst,hrgnSrc1,hrgnSrc2,(uint)param_4);
    FUN_004d6e52(param_3,&local_14);
    FUN_004d700a(param_3);
  }
  return;
}


