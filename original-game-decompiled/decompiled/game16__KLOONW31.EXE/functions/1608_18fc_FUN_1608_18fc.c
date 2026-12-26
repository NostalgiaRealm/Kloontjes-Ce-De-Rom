
/* ==== FUN_1608_18fc @ 1608:18fc ==== 
 * signature: uint __stdcall16far FUN_1608_18fc(int * param_1)
 * body: 1608:18fc-1608:19e6
 */

uint __stdcall16far FUN_1608_18fc(int *param_1)

{
  uint uVar1;
  undefined2 unaff_SS;
  long *in_stack_00000010;
  long local_10;
  long local_c;
  undefined4 local_8;
  char local_3;
  
  uVar1 = 0;
  local_3 = '\0';
  local_8 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  if ((int)((long *)in_stack_00000010)[1] == 4) {
    uVar1 = FUN_11c0_0084(&local_8,unaff_SS,in_stack_00000010);
    if (uVar1 == 0) {
      uVar1 = FUN_11c0_0164(local_8);
      if (uVar1 == 0) {
        do {
          uVar1 = FUN_1078_0578(&local_c,unaff_SS,local_8);
          if (uVar1 == 0) {
            uVar1 = FUN_1608_72c0(&local_10,unaff_SS,local_8);
          }
          if (((uVar1 != 0) && (uVar1 != 0x1f6)) || ((uVar1 == 0 && (local_10 == local_c)))) {
            local_3 = '\x01';
          }
          if ((local_3 == '\0') && ((uVar1 == 0 || (uVar1 == 0x1f6)))) {
            uVar1 = FUN_1608_18d0();
          }
        } while ((local_3 == '\0') && ((uVar1 == 0 || (uVar1 == 0x1f6))));
        if ((uVar1 == 0) && (param_1 != (int *)0x0)) {
          uVar1 = FUN_1608_74ac(param_1,local_8);
        }
        if (uVar1 == 0) {
          FUN_1600_dc6c((undefined4 *)*(undefined4 **)param_1,
                        (int)((ulong)*(undefined4 **)param_1 >> 0x10));
        }
      }
      FUN_11c0_002e((int)local_8,(int)((ulong)local_8 >> 0x10));
    }
  }
  return uVar1;
}


