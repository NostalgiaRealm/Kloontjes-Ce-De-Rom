
/* ==== FUN_0048bd5f @ 0048bd5f ==== 
 * signature: uint __stdcall FUN_0048bd5f(undefined4 param_1, short param_2)
 * body: 0048bd5f-0048be57
 */

uint FUN_0048bd5f(undefined4 param_1,short param_2)

{
  char cVar1;
  uint in_EAX;
  undefined4 uVar2;
  int *piVar3;
  undefined2 uVar4;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if (param_2 == 0xf) {
    local_1c = *(int *)(*DAT_00534972 + DAT_0053497a + -8);
    local_18 = *(undefined4 *)(*DAT_00534972 + DAT_0053497a + -4);
    local_14 = DAT_0053497e;
    local_10 = DAT_00534982;
    in_EAX = FUN_0048bebd(&local_1c,(int *)&local_c);
    if (((char)in_EAX != '\0') &&
       (in_EAX = FUN_0048bebd(&local_14,(int *)&local_8), (char)in_EAX != '\0')) {
      FUN_00482582();
      FUN_00482582();
      cVar1 = '\x01';
      if (DAT_00534976 <= DAT_0053497a + 8) {
        uVar2 = FUN_0048226d(8);
        cVar1 = (char)uVar2;
      }
      piVar3 = (int *)0x0;
      if (cVar1 != '\0') {
        piVar3 = (int *)(*DAT_00534972 + DAT_0053497a);
        *piVar3 = DAT_0053497e;
        piVar3[1] = DAT_00534982;
        DAT_0053497a = DAT_0053497a + 8;
      }
      uVar4 = (undefined2)((uint)piVar3 >> 0x10);
      uVar2 = CONCAT22(uVar4,local_c);
      if ((local_8 == local_c) && (uVar2 = CONCAT22(uVar4,local_a), local_6 == local_a)) {
        DAT_00534982 = 1;
      }
      else {
        DAT_00534982 = 0;
      }
      DAT_0053497e = 4;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


