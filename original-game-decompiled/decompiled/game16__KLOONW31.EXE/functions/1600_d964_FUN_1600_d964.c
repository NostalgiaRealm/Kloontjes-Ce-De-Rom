
/* ==== FUN_1600_d964 @ 1600:d964 ==== 
 * signature: undefined2 __stdcall16far FUN_1600_d964(undefined2 param_1, undefined4 param_2, byte * param_3)
 * body: 1600:d964-1600:d984;1600:d986-1600:d9a5
 */

/* WARNING: Removing unreachable block (ram,0x1600d98e) */

uint __stdcall16far FUN_1600_d964(undefined2 param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = FUN_1600_11b4(CONCAT22((int)param_2,param_1),(int)((ulong)param_2 >> 0x10),param_3);
  uVar1 = (uint)lVar2;
  if (lVar2 != 0) {
    if (lVar2 < 1) {
      return CONCAT11((char)((ulong)lVar2 >> 8),1);
    }
    uVar1 = FUN_1600_15b0(0,0,lVar2);
  }
  return uVar1 & 0xff00;
}


