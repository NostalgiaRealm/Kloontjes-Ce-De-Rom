
/* ==== FUN_1008_7366 @ 1008:7366 ==== 
 * signature: int __cdecl16far FUN_1008_7366(undefined2 * param_1, int param_2)
 * body: 1008:7366-1008:7393;1008:7396-1008:73d0;1008:73d2-1008:7412
 */

int __cdecl16far FUN_1008_7366(undefined2 *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int local_8;
  
  DAT_1628_190a = 1;
  uVar1 = GETVERSION();
  if ((int)((uVar1 >> 8) + uVar1 * 0x100) < 0x30a) {
    local_8 = 4;
  }
  else {
    uVar1 = GETWINFLAGS(0x1778);
    if ((uVar1 & 2) == 0) {
      uVar2 = SETERRORMODE(0x1778,0x8000);
      local_8 = FUN_1008_7414();
      if (local_8 == 0) {
        local_8 = FUN_1008_7490();
        if (local_8 == 0) {
          if (param_2 != 0 || param_1 != (undefined2 *)0x0) {
            uVar3 = FUN_1008_7536();
            *param_1 = (int)uVar3;
            param_1[1] = (int)((ulong)uVar3 >> 0x10);
          }
          if (DAT_1628_1912 == 1) {
            FUN_1008_7050();
          }
          local_8 = 0;
        }
        else {
          FUN_1008_766a();
        }
      }
      SETERRORMODE(0x1778,uVar2);
    }
    else {
      local_8 = 3;
    }
  }
  return local_8;
}


