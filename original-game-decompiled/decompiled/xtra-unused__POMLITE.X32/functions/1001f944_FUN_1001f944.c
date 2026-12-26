
/* ==== FUN_1001f944 @ 1001f944 ==== 
 * signature: undefined __fastcall FUN_1001f944(int * param_1)
 * body: 1001f944-1001f9bc
 */

void __fastcall FUN_1001f944(int *param_1)

{
  HDC hdc;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001f9bd;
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
  FUN_1001f9c7();
  *unaff_FS_OFFSET = local_10;
  return;
}


