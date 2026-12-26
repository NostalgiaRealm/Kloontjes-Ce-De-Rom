
/* ==== FUN_10028235 @ 10028235 ==== 
 * signature: uint __cdecl FUN_10028235(uint param_1)
 * body: 10028235-10028300
 */

uint __cdecl FUN_10028235(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  if (DAT_1008dc08 == 0) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1008d7b8 < 2) {
        uVar2 = *(ushort *)(PTR_DAT_1008d7d0 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_10028192(param_1,1);
        uVar2 = CONCAT22(extraout_var,uVar1);
      }
      if (uVar2 == 0) {
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_1008d7d0[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      sVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      sVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar4 = FUN_1002a467(DAT_1008dc08,0x100,(char *)&local_8,sVar3,(LPSTR)local_c,3,0);
    if (iVar4 != 0) {
      if (iVar4 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}


