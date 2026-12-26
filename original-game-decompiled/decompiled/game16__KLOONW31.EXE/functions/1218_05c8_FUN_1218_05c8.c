
/* ==== FUN_1218_05c8 @ 1218:05c8 ==== 
 * signature: uint __stdcall16far FUN_1218_05c8(int param_1, long param_2)
 * body: 1218:05c8-1218:060a
 */

uint __stdcall16far FUN_1218_05c8(int param_1,long param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  uVar1 = 0;
  if (param_2 != 0) {
    lVar2 = FUN_15f8_963e(param_1,param_2);
    local_4 = (undefined2)((ulong)lVar2 >> 0x10);
    uVar1 = (uint)lVar2;
    if (lVar2 != 0) {
      uVar1 = FUN_15f8_8fb0((undefined2 *)CONCAT22(unaff_SS,local_8),lVar2 << 0x10,
                            CONCAT22((int)DAT_1628_0902,local_4));
      return uVar1;
    }
  }
  return uVar1 & 0xff00;
}


