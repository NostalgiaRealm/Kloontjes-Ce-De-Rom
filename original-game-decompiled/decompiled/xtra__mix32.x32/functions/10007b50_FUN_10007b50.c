
/* ==== FUN_10007b50 @ 10007b50 ==== 
 * signature: int __stdcall FUN_10007b50(byte * param_1, byte * param_2)
 * body: 10007b50-10007c48
 */

int FUN_10007b50(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  char local_104 [260];
  
  uVar1 = FUN_10007370((LPCSTR)param_1);
  if (uVar1 != 0) {
    uVar1 = FUN_10007730(param_1);
    local_104[0] = (char)uVar1;
    if ((local_104[0] != '\0') && (uVar1 = FUN_10007730(param_2), (char)uVar1 == local_104[0])) {
      uVar1 = FUN_10007f40((LPCSTR)param_2);
      if (uVar1 != 0) {
        iVar2 = FUN_100073a0((LPCSTR)param_1,(LPCSTR)param_2);
        if (iVar2 == 0) {
          return 0;
        }
        return iVar2;
      }
      uVar1 = FUN_10007370((LPCSTR)param_2);
      if (uVar1 != 0) {
        local_104[1] = 0x3a;
        local_104[2] = 0x5c;
        local_104[3] = 0;
        iVar2 = FUN_10007790(local_104,local_104,0x104);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_100073a0((LPCSTR)param_1,local_104);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_100073a0((LPCSTR)param_2,(LPCSTR)param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_100073a0(local_104,(LPCSTR)param_2);
        if (iVar2 == 0) {
          return 0;
        }
        return iVar2;
      }
    }
  }
  return -0x7ffbfc77;
}


