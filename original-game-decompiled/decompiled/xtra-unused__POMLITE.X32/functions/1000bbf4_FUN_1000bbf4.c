
/* ==== FUN_1000bbf4 @ 1000bbf4 ==== 
 * signature: ushort __cdecl FUN_1000bbf4(uint param_1)
 * body: 1000bbf4-1000bc88
 */

ushort __cdecl FUN_1000bbf4(uint param_1)

{
  ushort uVar1;
  int iVar2;
  ushort local_c;
  short local_a;
  CHAR local_6;
  undefined1 local_5;
  
  if (param_1 < 0x100) {
    if (DAT_1002b214 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_1002b008 + param_1 * 2) & 8;
    }
    else {
      uVar1 = FUN_1000cc00(param_1,8);
    }
  }
  else {
    uVar1 = 0;
    local_c = 0;
    local_a = 0;
    local_6 = (CHAR)(param_1 >> 8);
    local_5 = (undefined1)param_1;
    if (DAT_1002aef4 != 0) {
      iVar2 = FUN_1000e025(1,&local_6,2,&local_c,DAT_1002aef4,DAT_1002aef8);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else if ((local_a == 0) && ((local_c & 8) != 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


