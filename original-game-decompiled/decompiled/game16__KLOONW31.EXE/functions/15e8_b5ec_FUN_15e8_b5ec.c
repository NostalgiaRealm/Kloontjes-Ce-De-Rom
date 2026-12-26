
/* ==== FUN_15e8_b5ec @ 15e8:b5ec ==== 
 * signature: uint __stdcall16far FUN_15e8_b5ec(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15e8:b5ec-15e8:b610;15e8:b612-15e8:b650
 */

uint __stdcall16far FUN_15e8_b5ec(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_6;
  
  uVar1 = FUN_15e8_b454(&local_6,unaff_SS,(undefined4 *)CONCAT22(param_3,param_2));
  if (uVar1 != 0) {
    return uVar1;
  }
  if (-1 < local_6) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)param_2[2] >> 0x10);
    iVar2 = (int)*(undefined4 *)param_2[2];
    if (local_6 < *(long *)(iVar2 + 8)) {
      *param_1 = *(undefined4 *)(iVar2 + 0x14 + (int)local_6 * 4);
      return 0;
    }
  }
  return 0xffff;
}


