
/* ==== FUN_1600_b40e @ 1600:b40e ==== 
 * signature: undefined4 __stdcall16far FUN_1600_b40e(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 1600:b40e-1600:b446;1600:b448-1600:b47b
 */

undefined4 __stdcall16far FUN_1600_b40e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  undefined2 unaff_SS;
  ulong uVar2;
  long *local_e;
  uint local_8;
  undefined2 local_4;
  
  local_8 = 0;
  local_e = (long *)0x0;
  uVar2 = FUN_1600_b47c((long *)CONCAT22(unaff_SS,&local_e),param_1,param_2);
  local_4 = (undefined2)(uVar2 >> 0x10);
  if (uVar2 == 0) {
    bVar1 = FUN_15c0_f160((int)(long *)local_e,(int)((ulong)local_e >> 0x10),param_3);
    uVar2 = (ulong)local_8 << 0x10;
    if (bVar1) {
      local_e = (long *)0x0;
      uVar2 = (ulong)local_8 << 0x10;
    }
  }
  local_8 = (uint)(uVar2 >> 0x10);
  if (local_e != (long *)0x0) {
    FUN_1058_0774(local_e);
  }
  return CONCAT22(local_8,(int)uVar2);
}


