
/* ==== FUN_100296d5 @ 100296d5 ==== 
 * signature: undefined __fastcall FUN_100296d5(int * param_1)
 * body: 100296d5-1002974d
 */

void __fastcall FUN_100296d5(int *param_1)

{
  HDC hdc;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1002974e;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  if ((*param_1 != 0) && (hdc = *(HDC *)(*(int *)(*param_1 + 0x44) + 0x10), hdc != (HDC)0x0)) {
    DeleteDC(hdc);
    *(undefined4 *)(*(int *)(*param_1 + 0x44) + 0x10) = 0;
  }
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))(1);
  }
  local_8 = 0xffffffff;
  FUN_10029758();
  *unaff_FS_OFFSET = local_10;
  return;
}


