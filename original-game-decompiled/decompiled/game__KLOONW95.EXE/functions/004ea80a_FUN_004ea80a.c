
/* ==== FUN_004ea80a @ 004ea80a ==== 
 * signature: undefined __stdcall FUN_004ea80a(char param_1)
 * body: 004ea80a-004ea871
 */

void FUN_004ea80a(char param_1)

{
  DAT_0052e5e2 = param_1;
  if (param_1 == '\0') {
    FUN_004ea7e2();
    FUN_004ea4b2(0);
  }
  else if (*(char *)(DAT_0052e60a + 0x5f31) != '\0') {
    FUN_0041f82d(DAT_0052e60a,'\0',1);
    FUN_0041f82d(DAT_0052e60a,'\0',2);
  }
  FUN_004028f9(DAT_0052e60a);
  FUN_00431cf2(0x14,(uint)(param_1 != '\0'),DAT_0052e60a);
  return;
}


