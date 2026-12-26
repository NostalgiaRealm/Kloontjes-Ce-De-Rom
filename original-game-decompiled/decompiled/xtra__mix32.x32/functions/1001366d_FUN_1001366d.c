
/* ==== FUN_1001366d @ 1001366d ==== 
 * signature: undefined4 __cdecl FUN_1001366d(uint param_1)
 * body: 1001366d-100136fc
 */

undefined4 __cdecl FUN_1001366d(uint param_1)

{
  int iVar1;
  ushort local_c;
  short local_a;
  CHAR local_6;
  undefined1 local_5;
  
  local_5 = (undefined1)param_1;
  if (param_1 < 0x100) {
    if (((*(ushort *)(&DAT_1001cb0a + (param_1 & 0xff) * 2) & 0x103) == 0) &&
       ((*(byte *)((int)&DAT_1001cd20 + (param_1 & 0xff) + 1) & 1) == 0)) {
      return 0;
    }
  }
  else {
    local_c = 0;
    local_a = 0;
    local_6 = (CHAR)(param_1 >> 8);
    if (DAT_1001ce24 == 0) {
      return 0;
    }
    iVar1 = FUN_100158f4(1,&local_6,2,&local_c,DAT_1001ce24,DAT_1001ce28);
    if (iVar1 == 0) {
      return 0;
    }
    if ((local_a != 0) || ((local_c & 0x103) == 0)) {
      return 0;
    }
  }
  return 1;
}


