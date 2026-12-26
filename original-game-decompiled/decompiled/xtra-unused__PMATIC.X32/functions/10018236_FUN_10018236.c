
/* ==== FUN_10018236 @ 10018236 ==== 
 * signature: uint __cdecl FUN_10018236(uint param_1)
 * body: 10018236-1001835b
 */

uint __cdecl FUN_10018236(uint param_1)

{
  ushort uVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined2 extraout_var_00;
  int iVar3;
  ushort local_c [2];
  byte local_8;
  byte local_7;
  undefined1 local_6;
  
  FUN_10016167(0x15);
  if (DAT_100364b8 == 0) {
    if (DAT_100355cc < 2) {
      uVar2 = *(ushort *)(PTR_DAT_100353c0 + param_1 * 2) & 1;
    }
    else {
      uVar1 = FUN_1001505f(param_1,1);
      uVar2 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar2 != 0) {
      param_1 = param_1 + 0x20;
    }
    FUN_100161cf(0x15);
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_100355cc < 2) {
        uVar2 = *(ushort *)(PTR_DAT_100353c0 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_1001505f(param_1,1);
        uVar2 = CONCAT22(extraout_var_00,uVar1);
      }
      if (uVar2 == 0) {
        FUN_100161cf(0x15);
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_100353c0[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_10017634(DAT_100364b8,0x100,(LPCSTR)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 == 0) {
      FUN_100161cf(0x15);
    }
    else {
      FUN_100161cf(0x15);
      if (iVar3 == 1) {
        param_1 = (uint)(byte)local_c[0];
      }
      else {
        param_1 = (uint)local_c[0];
      }
    }
  }
  return param_1;
}


