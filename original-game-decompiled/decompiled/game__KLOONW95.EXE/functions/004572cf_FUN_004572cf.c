
/* ==== FUN_004572cf @ 004572cf ==== 
 * signature: uint __stdcall FUN_004572cf(UINT param_1, undefined4 param_2)
 * body: 004572cf-0045735f
 */

uint FUN_004572cf(UINT param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  BYTE local_108 [17];
  byte local_f7;
  byte local_f6;
  uint local_8;
  
  local_8 = 0;
  _memset(local_108,0,0x100);
  GetKeyboardState(local_108);
  if (((DAT_00536f84 & 0x100) != 0) && (local_f7 = local_f7 & 0x7f, (DAT_00536f84 & 0x800) != 0)) {
    local_f6 = local_f6 & 0x7f;
  }
  iVar2 = ToAscii(param_1,(uint)((ushort)((uint)param_2 >> 0x10) & 0xff),local_108,(LPWORD)&local_8,
                  0);
  if (iVar2 < 1) {
    uVar1 = FUN_00457225(param_1);
    local_8 = CONCAT31(extraout_var,uVar1);
  }
  else {
    local_8 = local_8 & 0xffff00ff;
  }
  return local_8;
}


