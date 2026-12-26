
/* ==== FUN_004a4308 @ 004a4308 ==== 
 * signature: undefined __stdcall FUN_004a4308(char param_1)
 * body: 004a4308-004a4337
 */

void FUN_004a4308(char param_1)

{
  if (param_1 != DAT_005351c0) {
    if (param_1 == '\0') {
      FUN_004be122(0xffff);
    }
    else {
      FUN_004a4697();
      FUN_004be0ef(0xffff);
    }
    DAT_005351c0 = param_1;
  }
  return;
}


