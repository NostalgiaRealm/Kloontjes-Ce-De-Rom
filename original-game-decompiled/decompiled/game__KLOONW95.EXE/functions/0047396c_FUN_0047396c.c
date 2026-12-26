
/* ==== FUN_0047396c @ 0047396c ==== 
 * signature: undefined __stdcall FUN_0047396c(char param_1, int * param_2)
 * body: 0047396c-004739d1
 */

void FUN_0047396c(char param_1,int *param_2)

{
  if (param_1 != '\0') {
    FUN_004fbda8((undefined4 *)*param_2);
  }
  FUN_0050311c((undefined4 *)(*param_2 + 0x14),s_444422222_005290c8,0x1a,0x1a);
  FUN_0050311c((undefined4 *)(*param_2 + 0x2e),&DAT_005290c4,2,0x32);
  FUN_0050311c((undefined4 *)(*param_2 + 0x60),&DAT_005290bc,0xc,*(int *)(*param_2 + 8) * 0xc);
  if (param_1 == '\0') {
    FUN_004fbda8((undefined4 *)*param_2);
  }
  return;
}


