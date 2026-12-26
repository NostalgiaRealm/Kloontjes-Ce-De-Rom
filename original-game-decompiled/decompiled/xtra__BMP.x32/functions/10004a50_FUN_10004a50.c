
/* ==== FUN_10004a50 @ 10004a50 ==== 
 * signature: uint __stdcall FUN_10004a50(int param_1, undefined4 param_2, int * param_3)
 * body: 10004a50-10004bd7
 */

uint FUN_10004a50(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  HINSTANCE hInstance;
  INT_PTR IVar2;
  HWND unaff_EBX;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  int *piStack_20;
  int local_10 [4];
  
  local_10[0] = 0;
  if (param_3 == (int *)0x0) {
    return 0x80040001;
  }
  piStack_20 = local_10;
  puStack_24 = &DAT_1000a2a0;
  puStack_28 = &DAT_1000a1e0;
  piStack_2c = *(int **)(*(int *)(param_1 + 4) + 8);
  piStack_30 = (int *)0x10004a93;
  uVar1 = (**(code **)(*piStack_2c + 0xc))();
  if (uVar1 != 0) {
    return uVar1;
  }
  if (*param_3 == 0) {
    piStack_30 = param_3;
    piStack_34 = piStack_20;
    piStack_38 = (int *)0x10004aab;
    uVar1 = (**(code **)(*piStack_20 + 0xc))();
    if (uVar1 != 0) {
      piStack_30 = piStack_20;
      piStack_34 = (int *)0x10004abb;
      (**(code **)(*piStack_20 + 8))();
      return uVar1;
    }
  }
  piStack_30 = (int *)&stack0xffffffec;
  piStack_38 = *(int **)(*(int *)(param_1 + 4) + 8);
  piStack_34 = (int *)DAT_1000b030;
  hInstance = (HINSTANCE)(**(code **)(*piStack_38 + 0x14))();
  DAT_1000b678 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x38);
  IVar2 = DialogBoxParamA(hInstance,(LPCSTR)0x65,unaff_EBX,FUN_100048c0,0);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x38) = DAT_1000b678;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x18))();
  (**(code **)(*piStack_38 + 8))();
  if (IVar2 != 0) {
    return 0x80045208;
  }
  switch(DAT_1000b678) {
  case 0:
    piStack_38 = (int *)0x8;
    break;
  case 1:
    piStack_38 = (int *)0x8;
    piStack_34 = (int *)0x1;
    goto LAB_10004b90;
  case 2:
    piStack_38 = (int *)0x10;
    break;
  default:
    piStack_38 = (int *)0x18;
    break;
  case 4:
    piStack_38 = (int *)0x20;
  }
  piStack_34 = (int *)0x0;
LAB_10004b90:
  uVar1 = (**(code **)(*(int *)*param_3 + 0x18))
                    ((int *)*param_3,3,&piStack_38,4,s_PixelFormat_BitsPerPixel_1000b0d4);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)*param_3 + 0x18))
                      ((int *)*param_3,3,&stack0xffffffb8,4,s_PixelFormat_Compression_1000b0bc);
    uVar1 = (uVar1 == 0) - 1 & uVar1;
  }
  return uVar1;
}


