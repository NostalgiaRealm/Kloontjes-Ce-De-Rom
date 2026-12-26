
/* ==== FUN_100045d0 @ 100045d0 ==== 
 * signature: uint __stdcall FUN_100045d0(int param_1, undefined4 * param_2)
 * body: 100045d0-100046df
 */

uint FUN_100045d0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  int local_c [3];
  
  local_c[0] = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  piStack_1c = local_c;
  puStack_20 = &DAT_1000a2a0;
  piStack_24 = (int *)&DAT_1000a1e0;
  piStack_28 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_2c = (undefined4 *)0x10004613;
  uVar1 = (**(code **)(*piStack_28 + 0xc))();
  if (uVar1 != 0) {
    return uVar1;
  }
  puStack_2c = param_2;
  piStack_30 = piStack_1c;
  piStack_34 = (int *)0x10004626;
  uVar1 = (**(code **)(*piStack_1c + 0xc))();
  piStack_34 = piStack_24;
  if (uVar1 != 0) {
    (**(code **)(*piStack_24 + 8))();
    return uVar1;
  }
  (**(code **)(*piStack_24 + 8))();
  switch(*(undefined4 *)(*(int *)(param_1 + 4) + 0x38)) {
  case 0:
    piStack_24 = (int *)0x8;
    break;
  case 1:
    piStack_24 = (int *)0x8;
    puStack_20 = (undefined *)0x1;
    goto LAB_10004698;
  case 2:
    piStack_24 = (int *)0x10;
    break;
  default:
    piStack_24 = (int *)0x18;
    break;
  case 4:
    piStack_24 = (int *)0x20;
  }
  puStack_20 = (undefined *)0x0;
LAB_10004698:
  uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                    ((int *)*param_2,3,&piStack_24,4,s_PixelFormat_BitsPerPixel_1000b0d4);
  if (uVar1 == 0) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                      ((int *)*param_2,3,&piStack_34,4,s_PixelFormat_Compression_1000b0bc);
    uVar1 = (uVar1 == 0) - 1 & uVar1;
  }
  return uVar1;
}


