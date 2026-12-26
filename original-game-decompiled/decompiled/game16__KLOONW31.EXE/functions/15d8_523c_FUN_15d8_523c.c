
/* ==== FUN_15d8_523c @ 15d8:523c ==== 
 * signature: long __stdcall16far FUN_15d8_523c(int param_1, int param_2)
 * body: 15d8:523c-15d8:536a
 */

long __stdcall16far FUN_15d8_523c(int param_1,int param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 uVar2;
  int local_1a [7];
  undefined2 local_c;
  int local_a;
  uint local_8;
  int local_6;
  uint local_4;
  
  if (param_2 != 0 || param_1 != 0) {
    local_1a[0] = 0;
    local_1a[1] = 0;
    local_1a[2] = 0;
    local_1a[3] = 0;
    lVar1 = FUN_1440_1498(0,*(undefined4 *)0x7864,(int *)CONCAT22(unaff_SS,local_1a));
    local_c = (undefined2)((ulong)lVar1 >> 0x10);
    if (lVar1 != 0) {
      local_1a[4] = 0;
      local_1a[5] = 0;
      uVar2 = FUN_14b0_0086();
      local_8 = (uint)((ulong)uVar2 >> 0x10) | (uint)uVar2;
      if (local_8 == 0) {
        FUN_1008_7224();
        FUN_1008_6f2e();
        FUN_1008_7224();
        local_6 = FUN_1008_7032();
        local_4 = local_8;
        FUN_1008_7224();
        local_a = FUN_1008_7032();
        FUN_1008_7224();
        FUN_14b0_037c(CONCAT22(local_c,(int)lVar1));
        return (ulong)(uint)(local_a - local_6) << 0x10;
      }
      FUN_14b0_037c(CONCAT22(local_c,(int)lVar1));
    }
  }
  return 0;
}


