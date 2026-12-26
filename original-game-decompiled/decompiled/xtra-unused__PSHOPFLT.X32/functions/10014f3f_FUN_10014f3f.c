
/* ==== FUN_10014f3f @ 10014f3f ==== 
 * signature: uint __cdecl FUN_10014f3f(uint param_1)
 * body: 10014f3f-10015064
 */

uint __cdecl FUN_10014f3f(uint param_1)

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
  
  FUN_10015a17(0x15);
  if (DAT_1001eaa0 == 0) {
    if (DAT_1001ecc4 < 2) {
      uVar2 = *(ushort *)(PTR_DAT_1001eab8 + param_1 * 2) & 1;
    }
    else {
      uVar1 = FUN_10015cc9(param_1,1);
      uVar2 = CONCAT22(extraout_var,uVar1);
    }
    if (uVar2 != 0) {
      param_1 = param_1 + 0x20;
    }
    FUN_10015a7f(0x15);
  }
  else {
    if ((int)param_1 < 0x100) {
      if (DAT_1001ecc4 < 2) {
        uVar2 = *(ushort *)(PTR_DAT_1001eab8 + param_1 * 2) & 1;
      }
      else {
        uVar1 = FUN_10015cc9(param_1,1);
        uVar2 = CONCAT22(extraout_var_00,uVar1);
      }
      if (uVar2 == 0) {
        FUN_10015a7f(0x15);
        return param_1;
      }
    }
    local_8 = (byte)(param_1 >> 8);
    if ((PTR_DAT_1001eab8[(uint)local_8 * 2 + 1] & 0x80) == 0) {
      iVar3 = 1;
      local_7 = 0;
      local_8 = (byte)param_1;
    }
    else {
      iVar3 = 2;
      local_6 = 0;
      local_7 = (byte)param_1;
    }
    iVar3 = FUN_10015a95(DAT_1001eaa0,0x100,(LPCSTR)&local_8,iVar3,(LPSTR)local_c,3,0);
    if (iVar3 == 0) {
      FUN_10015a7f(0x15);
    }
    else {
      FUN_10015a7f(0x15);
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


