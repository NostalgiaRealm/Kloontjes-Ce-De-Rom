
/* ==== FUN_004bf2c0 @ 004bf2c0 ==== 
 * signature: undefined __stdcall FUN_004bf2c0(undefined * param_1, char param_2)
 * body: 004bf2c0-004bf318
 */

void FUN_004bf2c0(undefined *param_1,char param_2)

{
  undefined *local_8;
  
  FUN_004dc5bc(&local_8);
  FUN_004debdf(param_1);
  if (param_1 == DAT_0053509c) {
    FUN_004fe8c8((short *)(param_1 + 0x10));
    FUN_004fde06(param_1);
    if (param_2 != '\0') {
      FUN_004b1e91(DAT_005351ac,(uint *)(param_1 + 0x10));
    }
    FUN_004fe03b((int)param_1);
  }
  FUN_004debdf(local_8);
  return;
}


