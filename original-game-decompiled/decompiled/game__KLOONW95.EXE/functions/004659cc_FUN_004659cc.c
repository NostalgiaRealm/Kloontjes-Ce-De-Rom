
/* ==== FUN_004659cc @ 004659cc ==== 
 * signature: short __stdcall FUN_004659cc(void)
 * body: 004659cc-00465af0
 */

short FUN_004659cc(void)

{
  int *piVar1;
  short local_14;
  short local_c;
  short sStack_a;
  short local_8;
  short sStack_6;
  
  piVar1 = (int *)FUN_004fd850();
  local_14 = (short)*(undefined4 *)(*piVar1 + 2);
  if (0 < local_14) {
    FUN_004a98ee();
  }
  FUN_004658bb();
  FUN_004debdf(DAT_0053180e);
  local_c = (short)*(undefined4 *)(DAT_0053180e + 0x10);
  sStack_a = (short)((uint)*(undefined4 *)(DAT_0053180e + 0x10) >> 0x10);
  local_8 = (short)*(undefined4 *)(DAT_0053180e + 0x14);
  sStack_6 = (short)((uint)*(undefined4 *)(DAT_0053180e + 0x14) >> 0x10);
  FUN_004dc61f(&local_c);
  FUN_004dc61f(&local_8);
  if (DAT_00531804 != '\0') {
    FUN_004de7d0(&local_c,(short *)&DAT_0052ce4e,&local_c);
  }
  if (DAT_00531803 == '\0') {
    if (DAT_00531804 != '\0') {
      FUN_005007f8((int)DAT_0053180e,&local_c);
      FUN_004feb53(DAT_0053180e,sStack_6 - sStack_a,local_8 - local_c,'\0');
      FUN_004fe8d8(DAT_0053180e,sStack_a,local_c,'\0');
    }
  }
  else {
    FUN_004dd85b(sStack_a,local_c);
    FUN_004de200(sStack_6 - sStack_a,local_8 - local_c);
    FUN_004358b4((int)DAT_0053180e,(undefined2 *)(DAT_0053180e + 0x10));
  }
  DAT_0053182e = 0;
  FUN_0046558a();
  FUN_00465268();
  if (DAT_0052e600 != 0) {
    DAT_0052e600 = -0x6c;
  }
  return DAT_0052e600;
}


