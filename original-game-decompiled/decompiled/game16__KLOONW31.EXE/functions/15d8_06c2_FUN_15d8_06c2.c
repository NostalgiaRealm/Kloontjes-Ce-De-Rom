
/* ==== FUN_15d8_06c2 @ 15d8:06c2 ==== 
 * signature: uint __stdcall16far FUN_15d8_06c2(uint param_1, uint param_2, ulong param_3)
 * body: 15d8:06c2-15d8:06e0;15d8:06e2-15d8:072e
 */

uint __stdcall16far FUN_15d8_06c2(uint param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uStack_10;
  
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if ((param_3 < 0x5623) && (param_1 < 9)) {
    uVar1 = *(uint *)((int)DAT_1628_25c2 + 0x9bc);
  }
  else {
    uVar1 = *(uint *)((int)DAT_1628_25c2 + 0x9ba);
  }
  uStack_10 = (ulong)param_2;
  return (int)(((qword)((ulong)(param_1 + 7 >> 3) * (ulong)uVar1 * uStack_10) * (qword)param_3 &
               0xffffffff) / 1000) + 3U & 0xfff0;
}


