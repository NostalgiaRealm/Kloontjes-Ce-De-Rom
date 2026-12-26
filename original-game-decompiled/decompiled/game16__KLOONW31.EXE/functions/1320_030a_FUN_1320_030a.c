
/* ==== FUN_1320_030a @ 1320:030a ==== 
 * signature: undefined __stdcall16far FUN_1320_030a(int param_1, byte param_2)
 * body: 1320:030a-1320:033a;1320:033c-1320:038a;1320:038c-1320:03aa;1320:03ac-1320:03f5
 */

void __stdcall16far FUN_1320_030a(int param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_32 [32];
  byte local_12;
  byte local_11;
  undefined1 local_10;
  undefined1 local_f;
  byte *local_e;
  undefined2 local_c;
  
  if ((((DAT_1628_0060 & 0x80) == 0) || (param_2 < 0x30)) || (0x39 < param_2)) {
    if (param_2 != 0) {
      local_12 = param_2;
      local_11 = 0;
    }
  }
  else {
    local_12 = 0x46;
    if (param_2 == 0x30) {
      local_11 = 0x31;
      local_10 = 0x31;
      local_f = 0;
    }
    else {
      local_11 = param_2;
      local_10 = 0;
    }
  }
  if (param_2 != 0) {
    if (param_1 == 0) {
      pbVar2 = (byte *)((int)DAT_1628_0b8a + 2);
    }
    else {
      pbVar2 = (byte *)((int)DAT_1628_0b8a + 0x22);
    }
    local_c = DAT_1628_0b8a._2_2_;
    pbVar3 = local_32;
    while( true ) {
      bVar1 = *pbVar2;
      if (bVar1 == 0) break;
      if ((bVar1 == 0x25) && (pbVar2[1] == 0x73)) {
        pbVar2 = pbVar2 + 2;
        local_e = pbVar2;
        pbVar4 = &local_12;
        while( true ) {
          bVar1 = *pbVar4;
          *pbVar3 = bVar1;
          if (bVar1 == 0) break;
          pbVar3 = pbVar3 + 1;
          pbVar4 = pbVar4 + 1;
        }
      }
      else {
        *pbVar3 = bVar1;
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      }
    }
    *pbVar3 = 0;
    LSTRCAT(unaff_CS,local_32,unaff_SS);
  }
  return;
}


