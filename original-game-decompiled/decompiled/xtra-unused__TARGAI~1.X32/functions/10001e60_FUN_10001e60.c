
/* ==== FUN_10001e60 @ 10001e60 ==== 
 * signature: uint __stdcall FUN_10001e60(int param_1, undefined4 * param_2)
 * body: 10001e60-10001f1d
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_10001e60(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  local_4 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040001;
  }
  piVar3 = (int *)&DAT_100081e0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100081e0,&DAT_100082a0);
  if (uVar2 == 0) {
    uVar2 = (**(code **)(local_4 + 0xc))(&local_4,param_2);
    if (uVar2 != 0) {
      (**(code **)(*piVar3 + 8))();
      return uVar2;
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    uVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                      ((int *)*param_2,3,*(int *)(param_1 + 4) + 0x34,4,
                       s_PixelFormat_BitsPerPixel_10009050);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(*(int *)*param_2 + 0x18))
                        ((int *)*param_2,3,*(int *)(param_1 + 4) + 0x3c,4,
                         s_PixelFormat_Compression_10009038);
      uVar2 = (uVar2 == 0) - 1 & uVar2;
    }
  }
  return uVar2;
}


