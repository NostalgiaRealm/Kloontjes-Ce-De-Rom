
/* ==== FUN_10004700 @ 10004700 ==== 
 * signature: uint __stdcall FUN_10004700(int param_1, undefined4 * param_2)
 * body: 10004700-100047c5
 */

uint FUN_10004700(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined *puStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 local_c [3];
  
  local_c[0] = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  puStack_18 = local_c;
  piStack_1c = (int *)&DAT_1000a2a0;
  puStack_20 = &DAT_1000a1e0;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_28 = (undefined4 *)0x10004741;
  uVar1 = (**(code **)(*piStack_24 + 0xc))();
  if (uVar1 == 0) {
    puStack_28 = param_2;
    piStack_2c = piStack_1c;
    piStack_30 = (int *)0x10004750;
    uVar1 = (**(code **)(*piStack_1c + 0xc))();
    piStack_30 = piStack_24;
    if (uVar1 != 0) {
      pcStack_34 = (char *)0x10004760;
      (**(code **)(*piStack_24 + 8))();
      return uVar1;
    }
    pcStack_34 = (char *)0x1000476f;
    (**(code **)(*piStack_24 + 8))();
    pcStack_34 = s_PixelFormat_BitsPerPixel_1000b0d4;
    piStack_24 = (int *)0x18;
    puStack_20 = (undefined *)0x0;
    uVar1 = (**(code **)(*(int *)*param_2 + 0x18))((int *)*param_2,3,&piStack_24,4);
    if (uVar1 == 0) {
      uVar1 = (**(code **)(*(int *)*param_2 + 0x18))
                        ((int *)*param_2,3,&pcStack_34,4,s_PixelFormat_Compression_1000b0bc);
      uVar1 = (uVar1 == 0) - 1 & uVar1;
    }
  }
  return uVar1;
}


