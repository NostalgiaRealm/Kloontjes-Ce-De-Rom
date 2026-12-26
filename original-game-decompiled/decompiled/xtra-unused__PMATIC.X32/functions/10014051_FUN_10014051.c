
/* ==== FUN_10014051 @ 10014051 ==== 
 * signature: ushort __cdecl FUN_10014051(uint param_1)
 * body: 10014051-100140e5
 */

ushort __cdecl FUN_10014051(uint param_1)

{
  ushort uVar1;
  int iVar2;
  ushort local_c;
  short local_a;
  CHAR local_6;
  undefined1 local_5;
  
  if (param_1 < 0x100) {
    if (DAT_100355cc < 2) {
      uVar1 = *(ushort *)(PTR_DAT_100353c0 + param_1 * 2) & 8;
    }
    else {
      uVar1 = FUN_1001505f(param_1,8);
    }
  }
  else {
    uVar1 = 0;
    local_c = 0;
    local_a = 0;
    local_6 = (CHAR)(param_1 >> 8);
    local_5 = (undefined1)param_1;
    if (DAT_100352ac != 0) {
      iVar2 = FUN_10016eb5(1,&local_6,2,&local_c,DAT_100352ac,DAT_100352b0);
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


