
/* ==== FUN_00457252 @ 00457252 ==== 
 * signature: undefined __stdcall FUN_00457252(int param_1)
 * body: 00457252-004572ce
 */

void FUN_00457252(int param_1)

{
  ushort uVar1;
  
  uVar1 = GetKeyState(0x10);
  if ((uVar1 & 0x8000) == 0) {
    DAT_00536f84 = DAT_00536f84 & 0xfdff;
  }
  else {
    DAT_00536f84 = DAT_00536f84 | 0x200;
  }
  uVar1 = GetKeyState(0x12);
  if (((uVar1 & 0x8000) == 0) || (param_1 != 0)) {
    DAT_00536f84 = DAT_00536f84 & 0xf7ff;
  }
  else {
    DAT_00536f84 = DAT_00536f84 | 0x800;
  }
  uVar1 = GetKeyState(0x11);
  if ((uVar1 & 0x8000) == 0) {
    DAT_00536f84 = DAT_00536f84 & 0xfeff;
  }
  else {
    DAT_00536f84 = DAT_00536f84 | 0x100;
  }
  uVar1 = GetKeyState(0x14);
  if ((uVar1 & 1) == 0) {
    DAT_00536f84 = DAT_00536f84 & 0xfbff;
  }
  else {
    DAT_00536f84 = DAT_00536f84 | 0x400;
  }
  return;
}


