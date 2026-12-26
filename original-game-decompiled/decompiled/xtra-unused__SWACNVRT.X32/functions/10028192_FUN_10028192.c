
/* ==== FUN_10028192 @ 10028192 ==== 
 * signature: ushort __cdecl FUN_10028192(int param_1, ushort param_2)
 * body: 10028192-1002820c
 */

ushort __cdecl FUN_10028192(int param_1,ushort param_2)

{
  int iVar1;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  ushort local_6;
  
  if (param_1 + 1U < 0x101) {
    local_6 = *(ushort *)(PTR_DAT_1008d7d0 + param_1 * 2);
  }
  else {
    local_c = (byte)((uint)param_1 >> 8);
    if ((PTR_DAT_1008d7d0[(uint)local_c * 2 + 1] & 0x80) == 0) {
      iVar1 = 1;
      local_b = 0;
      local_c = (byte)param_1;
    }
    else {
      iVar1 = 2;
      local_a = 0;
      local_b = (byte)param_1;
    }
    iVar1 = FUN_10029fa0(1,(LPCSTR)&local_c,iVar1,&local_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return local_6 & param_2;
}


