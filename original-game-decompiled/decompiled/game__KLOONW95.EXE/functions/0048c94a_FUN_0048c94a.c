
/* ==== FUN_0048c94a @ 0048c94a ==== 
 * signature: uint __stdcall FUN_0048c94a(undefined4 param_1, short param_2)
 * body: 0048c94a-0048ca29
 */

uint FUN_0048c94a(undefined4 param_1,short param_2)

{
  char cVar1;
  uint in_EAX;
  undefined4 uVar2;
  int *piVar3;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  short local_8;
  short local_6;
  
  if (param_2 == 0xf) {
    local_18 = *(int *)(*DAT_00534972 + DAT_0053497a + -8);
    local_14 = *(undefined4 *)(*DAT_00534972 + DAT_0053497a + -4);
    local_10 = DAT_0053497e;
    local_c = DAT_00534982;
    in_EAX = FUN_0048ca91(&local_18,&local_6);
    if (((char)in_EAX != '\0') && (in_EAX = FUN_0048ca91(&local_10,&local_8), (char)in_EAX != '\0'))
    {
      FUN_00482582();
      FUN_00482582();
      cVar1 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar2 = FUN_0048226d(8);
        cVar1 = (char)uVar2;
      }
      if (cVar1 != '\0') {
        piVar3 = (int *)(*DAT_00534972 + DAT_0053497a);
        *piVar3 = DAT_0053497e;
        piVar3[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      DAT_0053497e = 4;
      DAT_00534982 = (uint)(local_8 == local_6);
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}


