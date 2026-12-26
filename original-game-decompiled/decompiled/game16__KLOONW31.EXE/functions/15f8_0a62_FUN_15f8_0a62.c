
/* ==== FUN_15f8_0a62 @ 15f8:0a62 ==== 
 * signature: undefined __stdcall16far FUN_15f8_0a62(char param_1)
 * body: 15f8:0a62-15f8:0b00
 */

void __stdcall16far FUN_15f8_0a62(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte local_118 [262];
  undefined4 local_12;
  int local_e;
  int local_c;
  ulong local_a;
  ulong local_6;
  
  if (*(int *)0xbcc2 + -1 < 1) {
    FUN_14f0_013c();
    return;
  }
  if (*(int *)0xbcc2 + -1 == 1) {
    local_6 = 1;
    iVar2 = 2;
  }
  else {
    uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_6),4,2);
    if ((char)uVar1 == '\0') {
      return;
    }
    iVar2 = 3;
  }
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_a),1,iVar2);
  if ((char)uVar1 != '\0') {
    FUN_1080_0e36((char *)local_118,unaff_SS,(undefined2 *)local_a,(int)(local_a >> 0x10));
    local_e = 0;
    if (param_1 != '\0') {
      local_e = FUN_1550_0022((byte *)CONCAT22(unaff_SS,local_118),(int)local_6);
    }
    local_12 = 4;
    local_c = local_e >> 0xf;
    FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_12));
  }
  return;
}


