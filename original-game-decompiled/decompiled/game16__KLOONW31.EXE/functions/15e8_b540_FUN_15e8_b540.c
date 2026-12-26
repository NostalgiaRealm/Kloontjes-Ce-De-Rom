
/* ==== FUN_15e8_b540 @ 15e8:b540 ==== 
 * signature: uint __stdcall16far FUN_15e8_b540(undefined4 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 15e8:b540-15e8:b5ea
 */

uint __stdcall16far FUN_15e8_b540(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  ulong local_6;
  
  uVar1 = FUN_15d0_11c0(4,(undefined2 *)CONCAT22(unaff_SS,&local_6),(int)*param_3,
                        (int)((ulong)*param_3 >> 0x10));
  if (uVar1 == 0) {
    local_6 = FUN_1148_1bb8(local_6);
    puVar2 = FUN_1068_05e8(1,local_6);
    *(uint **)param_1 = (uint *)puVar2;
    *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar2 >> 0x10);
    uVar1 = DAT_1628_11b2;
    if (DAT_1628_11b2 == 0) {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_1);
      uVar1 = FUN_15d0_11c0(local_6,*(undefined2 **)*param_1,(int)*param_3,
                            (int)((ulong)*param_3 >> 0x10));
      FUN_1010_0404();
      if (uVar1 != 0) {
        FUN_1058_0774((long *)*param_1);
        *param_1 = 0;
      }
    }
  }
  return uVar1;
}


