
/* ==== FUN_15d8_2068 @ 15d8:2068 ==== 
 * signature: bool __stdcall16far FUN_15d8_2068(uint param_1)
 * body: 15d8:2068-15d8:20a8
 */

bool __stdcall16far FUN_15d8_2068(uint param_1)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = 1;
  uVar2 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1628_25c2 + 4)) {
    uVar1 = FUN_15d8_0000(1,CONCAT22(uVar2,param_1 * 0x114 + (int)DAT_1628_25c2 + 6));
    uVar1 = uVar1 & 0xff;
    FUN_15d8_034e();
  }
  return uVar1 == 0;
}


