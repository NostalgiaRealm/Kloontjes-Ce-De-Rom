
/* ==== FUN_0046c94a @ 0046c94a ==== 
 * signature: undefined __stdcall FUN_0046c94a(void)
 * body: 0046c94a-0046cafd
 */

void FUN_0046c94a(void)

{
  bool bVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined4 unaff_EBP;
  short sVar2;
  undefined4 local_24 [5];
  int local_10;
  int local_c;
  short local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  bVar1 = false;
  FUN_00470e33((byte *)&local_10);
  if ((local_10 == 8) && (0x2a < local_c)) {
    FUN_0046e57b((ushort)local_c,&uStack_6,&local_8,1);
    if (DAT_005348e8 != 0) {
      return;
    }
    FUN_00470e33((byte *)&local_10);
    if (local_10 == 8) {
      if (local_c == 0x11) {
        FUN_0046eb0e(FUN_0046c922);
        if (DAT_005348e8 != 0) {
          return;
        }
        FUN_00470ed0(CONCAT31((int3)(CONCAT22(extraout_var,uStack_6) >> 8),(char)uStack_6 + 'M'),
                     local_8);
        FUN_00470e33((byte *)&local_10);
        if (local_10 == 8) {
          if (local_c == 0x2e) {
LAB_0046ca21:
            FUN_0046c72d(local_24);
            FUN_00470ed0(CONCAT31((int3)(CONCAT22(extraout_var_00,uStack_6) >> 8),
                                  (char)uStack_6 + 'G'),local_8);
            FUN_0046eb0e(FUN_0046d299);
            if (DAT_005348e8 != 0) {
              return;
            }
            FUN_00470e9d();
            FUN_00471115(0x55,&DAT_0053495a);
            FUN_0046c7ab();
            if (DAT_005348e8 != 0) {
              return;
            }
            FUN_0046ef5c();
            FUN_00471137(DAT_0053495e);
            if (bVar1) {
              sVar2 = -1;
            }
            else {
              sVar2 = 1;
            }
            FUN_00470f72(sVar2);
            FUN_00470ed0(CONCAT31((int3)(CONCAT22(extraout_var_01,uStack_6) >> 8),
                                  (char)uStack_6 + 'G'),local_8);
            FUN_00470e9d();
            FUN_00470ed0(CONCAT31((int3)(CONCAT22(extraout_var_02,uStack_6) >> 8),
                                  (char)uStack_6 + 'M'),local_8);
            FUN_0046c7e4(local_24);
            return;
          }
          if (local_c == 0x1be) {
            FUN_00470e33((byte *)&local_10);
            if ((local_10 != 8) || (local_c != 0x2e)) {
              sVar2 = 0xe;
              goto LAB_0046caf4;
            }
            bVar1 = true;
            goto LAB_0046ca21;
          }
        }
        sVar2 = 0xe;
        goto LAB_0046caf4;
      }
      if (local_c == 0x9e) {
        FUN_0046c81e(uStack_6,local_8);
        return;
      }
    }
    sVar2 = 0xd;
  }
  else {
    sVar2 = 3;
  }
LAB_0046caf4:
  FUN_00470db9(sVar2);
  return;
}


