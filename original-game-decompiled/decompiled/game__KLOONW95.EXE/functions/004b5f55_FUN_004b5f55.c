
/* ==== FUN_004b5f55 @ 004b5f55 ==== 
 * signature: uint __stdcall FUN_004b5f55(int * param_1)
 * body: 004b5f55-004b604b
 */

uint FUN_004b5f55(int *param_1)

{
  short sVar1;
  uint uVar2;
  undefined2 extraout_var;
  int *in_stack_00000014;
  int local_14;
  int local_10;
  uint local_c;
  char local_5;
  
  sVar1 = 0;
  local_5 = '\0';
  local_c = 0;
  *in_stack_00000014 = 0;
  if ((short)param_1[1] == 4) {
    uVar2 = FUN_004df492(param_1,&local_c);
    if ((short)uVar2 != 0) {
      return uVar2;
    }
    sVar1 = FUN_004df5cb(local_c);
    if (sVar1 != 0) {
      FUN_004df28a(local_c);
      return CONCAT22(extraout_var,sVar1);
    }
    do {
      sVar1 = FUN_004df52b(local_c,&local_14);
      if (sVar1 == 0) {
        uVar2 = FUN_004df55a(local_c,&local_10);
        sVar1 = (short)uVar2;
        if (sVar1 != 0) goto LAB_004b5fd9;
        if (local_10 == local_14) goto LAB_004b5feb;
      }
      else {
LAB_004b5fd9:
        if (sVar1 != 0x1f6) {
LAB_004b5feb:
          local_5 = '\x01';
        }
      }
      if (local_5 != '\0') goto LAB_004b6017;
      if ((sVar1 == 0) || (sVar1 == 0x1f6)) {
        sVar1 = FUN_004b5f2d();
      }
      if ((local_5 != '\0') || ((sVar1 != 0 && (sVar1 != 0x1f6)))) goto LAB_004b6017;
    } while( true );
  }
LAB_004b6040:
  return CONCAT22((short)((uint)param_1 >> 0x10),sVar1);
LAB_004b6017:
  if (sVar1 == 0) {
    if (in_stack_00000014 != (int *)0x0) {
      uVar2 = FUN_004df937(local_c,in_stack_00000014);
      sVar1 = (short)uVar2;
    }
    if (sVar1 == 0) {
      FUN_004b212b((int *)*in_stack_00000014);
    }
  }
  param_1 = (int *)FUN_004df28a(local_c);
  goto LAB_004b6040;
}


