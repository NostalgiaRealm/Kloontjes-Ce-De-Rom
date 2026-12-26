
/* ==== FUN_00444b8a @ 00444b8a ==== 
 * signature: int __stdcall FUN_00444b8a(int param_1)
 * body: 00444b8a-00444c76
 */

int FUN_00444b8a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_10 [6];
  
  if (param_1 != 0) {
    local_10[1] = 0;
    local_10[0] = 0;
    local_10[3] = 0;
    local_10[2] = 0;
    iVar1 = FUN_00444b18(param_1,local_10,DAT_0053180e,0);
    if (iVar1 != 0) {
      local_10[4] = 0;
      local_10[5] = 0;
      iVar2 = FUN_004db59d(iVar1);
      if (iVar2 == 0) {
        FUN_00504594();
        FUN_005041b6();
        FUN_00504594();
        iVar2 = FUN_00504308();
        FUN_00504594();
        iVar3 = FUN_00504308();
        FUN_00504594();
        FUN_004db8a6(iVar1);
        return (iVar3 - iVar2) * 0x10000;
      }
      FUN_004db8a6(iVar1);
    }
  }
  return 0;
}


