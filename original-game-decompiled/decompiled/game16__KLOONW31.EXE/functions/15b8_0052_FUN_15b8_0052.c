
/* ==== FUN_15b8_0052 @ 15b8:0052 ==== 
 * signature: bool __stdcall16near FUN_15b8_0052(uint param_1, uint param_2)
 * body: 15b8:0052-15b8:009c;15b8:009e-15b8:00a5
 */

bool FUN_15b8_0052(uint param_1,uint param_2)

{
  undefined2 uVar1;
  
  if ((((-1 < (int)param_2) && (-1 < (int)param_1)) && (param_2 < DAT_1628_27b6)) &&
     (param_1 < DAT_1628_27b8)) {
    uVar1 = FUN_15b8_0000(param_1,param_2,DAT_1628_27b2,(uint)DAT_1628_27a6,
                          (int)((ulong)DAT_1628_27a6 >> 0x10));
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_15b8_0000(param_1,param_2,DAT_1628_27b4,(uint)DAT_1628_27aa,
                            (int)((ulong)DAT_1628_27aa >> 0x10));
      return (char)uVar1 == '\0';
    }
  }
  return false;
}


