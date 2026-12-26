
/* ==== FUN_1568_000a @ 1568:000a ==== 
 * signature: byte __stdcall16far FUN_1568_000a(byte * param_1, undefined2 param_2)
 * body: 1568:000a-1568:005c
 */

byte __stdcall16far FUN_1568_000a(byte *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  local_6 = 0;
  local_4 = FUN_1608_1a60((uint *)CONCAT22(unaff_SS,&local_6),param_1);
  if (local_6 != 0) {
    DAT_1628_2c00 = FUN_1608_1ca6(param_2,local_6,DAT_1628_2c00);
  }
  iVar1 = APPENDMENU((uint *)&UINT_1628_1608,(byte *)param_1 + 1,(int)((ulong)param_1 >> 0x10),
                     param_2,local_4);
  return -(iVar1 == 0) & 2;
}


