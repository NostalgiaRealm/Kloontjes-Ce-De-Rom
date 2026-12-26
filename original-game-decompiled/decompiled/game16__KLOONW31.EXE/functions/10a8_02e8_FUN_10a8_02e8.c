
/* ==== FUN_10a8_02e8 @ 10a8:02e8 ==== 
 * signature: uint __stdcall16far FUN_10a8_02e8(uint param_1, undefined4 * param_2)
 * body: 10a8:02e8-10a8:032e;10a8:0330-10a8:036c
 */

uint __stdcall16far FUN_10a8_02e8(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 local_6;
  uint local_4;
  
  if ((int)param_1 < 2) {
    return 0;
  }
  if (DAT_1628_0634 != 0) {
    uVar1 = FUN_1378_1d4a((undefined2 *)CONCAT22(unaff_SS,&local_6),
                          (uint *)CONCAT22(unaff_SS,&local_4),param_1 - 1,param_2);
    if (param_1 - local_4 == 1) {
      return local_4;
    }
    iVar2 = FUN_1298_0040(uVar1);
    if (iVar2 != 0) {
      uVar1 = param_1;
      if ((int)local_4 < (int)param_1) {
        do {
          uVar1 = local_4;
          uVar3 = FUN_10a8_036e(local_4,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10));
          local_4 = (uint)uVar3;
        } while ((int)local_4 < (int)param_1);
      }
      return uVar1;
    }
  }
  return param_1 - 1;
}


