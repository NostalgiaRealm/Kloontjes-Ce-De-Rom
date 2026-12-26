
/* ==== FUN_15d0_3288 @ 15d0:3288 ==== 
 * signature: uint __stdcall16far FUN_15d0_3288(long param_1, long param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined4 param_6)
 * body: 15d0:3288-15d0:3307
 */

uint __stdcall16far
FUN_15d0_3288(long param_1,long param_2,undefined2 param_3,undefined2 param_4,undefined2 *param_5,
             undefined4 param_6)

{
  uint uVar1;
  undefined2 uVar2;
  int unaff_SS;
  int local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_1010_03d6(&local_8,unaff_SS,param_5);
  uVar2 = (undefined2)((ulong)param_6 >> 0x10);
  uVar1 = FUN_1078_0530((int)(param_1 + 8),(int)((ulong)(param_1 + 8) >> 0x10),
                        *(undefined4 *)((int)param_6 + 0xe));
  if (uVar1 == 0) {
    uVar1 = FUN_1078_04ea();
    if (uVar1 == 0) {
      FUN_15d0_2c36('\x01',*(char *)((int)param_6 + 0x84),param_2,local_6);
    }
  }
  FUN_1010_0404();
  return uVar1;
}


