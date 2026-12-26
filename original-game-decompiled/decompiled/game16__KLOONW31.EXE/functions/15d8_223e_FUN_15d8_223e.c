
/* ==== FUN_15d8_223e @ 15d8:223e ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_223e(undefined4 param_1, long param_2, long param_3, uint param_4)
 * body: 15d8:223e-15d8:22fc
 */

undefined2 __stdcall16far FUN_15d8_223e(undefined4 param_1,long param_2,long param_3,uint param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar2 = 0;
  uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_4 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    iVar1 = param_4 * 0x114 + (int)DAT_1628_25c2;
    if (param_3 != 0) {
      if (*(int *)(iVar1 + 0x1c) != 0) {
        (*DAT_1628_260e)();
        *(undefined2 *)(iVar1 + 0x1c) = 0;
      }
      if (param_2 < -0xffff) {
        param_2 = -0xffff;
      }
      else if ((-1 < param_2) && (0 < param_2._2_2_)) {
        param_2 = 0xffff;
      }
      *(long *)(iVar1 + 0xc) = param_2;
      *(long *)(iVar1 + 0x14) = param_3;
      uVar4 = GETTICKCOUNT();
      *(undefined2 *)(iVar1 + 0x18) = (int)uVar4;
      *(undefined2 *)(iVar1 + 0x1a) = (int)((ulong)uVar4 >> 0x10);
      *(undefined4 *)(iVar1 + 0x10) = param_1;
      FUN_15d8_0274();
      uVar2 = 1;
    }
  }
  return uVar2;
}


