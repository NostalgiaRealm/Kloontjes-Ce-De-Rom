
/* ==== FUN_004929aa @ 004929aa ==== 
 * signature: undefined __stdcall FUN_004929aa(short * param_1, char param_2)
 * body: 004929aa-004929f7
 */

void FUN_004929aa(short *param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_004eb8c9(*(uint **)(DAT_0052d490 + 0x96),(int)param_1[1] | (int)*param_1 << 0x10);
  }
  else {
    FUN_004eb83a(*(uint **)(DAT_0052d490 + 0x96),(int)param_1[1] | (int)*param_1 << 0x10);
  }
  FUN_0043498e(*(undefined4 *)param_1);
  return;
}


